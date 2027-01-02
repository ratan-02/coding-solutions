# Second Largest Digit in a String

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an alphanumeric string `s`, return *the **second largest** numerical digit that appears in* `s` *, or* `-1` *if it does not exist*.

An **alphanumeric** string is a string consisting of lowercase English letters and digits.

 

Original
C++
 **Example 1:** 

```
Input: s = "dfa12321afd"
Output: 2
Explanation: The digits that appear in s are [1, 2, 3]. The second largest digit is 2.

```

 **Example 2:** 

```
Input: s = "abc1111"
Output: -1
Explanation: The digits that appear in s are [1]. There is no second largest digit. 

```

 

 **Constraints:** 

- `1 <= s.length <= 500`
- `s` consists of only lowercase English letters and digits.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 40.92%)  
**Memory:** 9.2 MB (beats 94.87%)  
**Submitted:** 2027-01-02T05:56:29.070Z  

```cpp
class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;

        for(char c : s) {
            if(isdigit(c)) {
                int n = c - '0';

                if(n > first) {
                    second = first;
                    first = n;
                }
                else if(n < first && n > second) {
                    second = n;
                }
            }
        }
        return second;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/second-largest-digit-in-a-string/)