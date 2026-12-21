# Check if an Original String Exists Given Two Encoded Strings

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

An original string, consisting of lowercase English letters, can be encoded by the following steps:

- Arbitrarily **split** it into a **sequence** of some number of **non-empty** substrings.
- Arbitrarily choose some elements (possibly none) of the sequence, and **replace** each with **its length** (as a numeric string).
- **Concatenate** the sequence as the encoded string.

For example, **one way** to encode an original string `"abcdefghijklmnop"` might be:

- Split it as a sequence: `["ab", "cdefghijklmn", "o", "p"]`.
- Choose the second and third elements to be replaced by their lengths, respectively. The sequence becomes `["ab", "12", "1", "p"]`.
- Concatenate the elements of the sequence to get the encoded string: `"ab121p"`.

Given two encoded strings `s1` and `s2`, consisting of lowercase English letters and digits `1-9` (inclusive), return `true` *if there exists an original string that could be encoded as **both*** `s1` *and* `s2` *. Otherwise, return* `false`.

 **Note** : The test cases are generated such that the number of consecutive digits in `s1` and `s2` does not exceed `3`.

 

Original
C++
 **Example 1:** 

```
Input: s1 = "internationalization", s2 = "i18n"
Output: true
Explanation: It is possible that "internationalization" was the original string.
- "internationalization" 
  -> Split: ["internationalization"]
  -> Do not replace any element
  -> Concatenate: "internationalization", which is s1.
- "internationalization"
  -> Split: ["i", "nternationalizatio", "n"]
  -> Replace: ["i", "18", "n"]
  -> Concatenate: "i18n", which is s2

```

 **Example 2:** 

```
Input: s1 = "l123e", s2 = "44"
Output: true
Explanation: It is possible that "leetcode" was the original string.
- "leetcode" 
  -> Split: ["l", "e", "et", "cod", "e"]
  -> Replace: ["l", "1", "2", "3", "e"]
  -> Concatenate: "l123e", which is s1.
- "leetcode" 
  -> Split: ["leet", "code"]
  -> Replace: ["4", "4"]
  -> Concatenate: "44", which is s2.

```

 **Example 3:** 

```
Input: s1 = "a5b", s2 = "c5b"
Output: false
Explanation: It is impossible.
- The original string encoded as s1 must start with the letter 'a'.
- The original string encoded as s2 must start with the letter 'c'.

```

 

 **Constraints:** 

- `1 <= s1.length, s2.length <= 40`
- `s1` and `s2` consist of digits `1-9` (inclusive), and lowercase English letters only.
- The number of consecutive digits in `s1` and `s2` does not exceed `3`.

## Solution

**Language:** C++  
**Runtime:** 575 ms (beats 10.00%)  
**Memory:** 258.3 MB (beats 12.22%)  
**Submitted:** 2026-12-21T05:43:42.597Z  

```cpp
class Solution {
    unordered_set<int> seen[41][41];

    bool solve(const string& a, const string& b, int i, int j, int diff) {
        if (i == a.size() && j == b.size()) return diff == 0;
        if (!seen[i][j].insert(diff).second) return false;

        int num = 0;
        if (diff <= 0 && i < a.size() && isdigit(a[i])) {
            for (int k = i; k < a.size() && isdigit(a[k]); k++) {
                num = num * 10 + a[k] - '0';
                if (solve(a, b, k + 1, j, diff + num)) return true;
            }
            return false;
        }

        if (diff >= 0 && j < b.size() && isdigit(b[j])) {
            for (int k = j; k < b.size() && isdigit(b[k]); k++) {
                num = num * 10 + b[k] - '0';
                if (solve(a, b, i, k + 1, diff - num)) return true;
            }
            return false;
        }

        if (diff > 0) return j < b.size() && solve(a, b, i, j + 1, diff - 1);
        if (diff < 0) return i < a.size() && solve(a, b, i + 1, j, diff + 1);

        return i < a.size() && j < b.size() && a[i] == b[j] &&
               solve(a, b, i + 1, j + 1, 0);
    }

public:
    bool possiblyEquals(string s1, string s2) {
        return solve(s1, s2, 0, 0, 0);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/)