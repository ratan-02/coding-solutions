# BEAUTGAR - Rating 1601

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Beautiful Garland

There is a garland — a cyclic rope with red and green flowers on it in some order. The sequence of flower colours is described by a string $s$; since the rope is cyclic, each two consecutive flowers are adjacent and the first and last flower are also adjacent.

The garland is *beautiful* if there is no pair of adjacent flowers with identical colours.

You want the garland to be beautiful. To achieve that, you may perform the following operation at most once:

- Make two cuts on the rope (not intersecting the flowers), splitting the garland into two parts.
- Reverse one of these two parts.
- Tie together corresponding endpoints of the two parts, creating one whole garland again.

Can you find out whether it is possible to make the garland beautiful?

### Input
- The first line of the input contains a single integer $T$ denoting the number of test cases. The description of $T$ test cases follows.
- The first and only line of each test case contains a single string $s$ describing the garland. Each character of $s$ is either 'R' or 'G', denoting a red or green flower respectively.
### Output

For each test case, print a single line containing the string `"yes"` if the garland can be made beautiful or `"no"` otherwise.

### Constraints
- $1 \le T \le 10^5$
- $2 \le |s| \le 10^5$
- the sum of $|s|$ over all test cases does not exceed $10^6$
### Sample 1:
Input
Output
```
3
RG
RRGG
RR
```
```
yes
yes
no
```
### Explanation:

 **Example case 1:** The garland is already beautiful.

 **Example case 2:** We can cut the garland between flowers 1 and 2 and between flowers 3 and 4. After reversing the part containing flowers 2 and 3 and rejoining, we obtain "RGRG".

## Solution

**Language:** C++  
**Runtime:** 0.13 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T03:46:19.584Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        int n = s.size();
        int rr = 0, gg = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == s[(i + 1) % n]) {
                if (s[i] == 'R')
                    rr++;
                else
                    gg++;
            }
        }

        if (rr == gg && rr <= 1)
            cout << "yes\n";
        else
            cout << "no\n";
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/BEAUTGAR)