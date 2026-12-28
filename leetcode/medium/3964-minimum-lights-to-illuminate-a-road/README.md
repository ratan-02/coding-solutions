# Minimum Lights to Illuminate a Road

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `lights` of length `n`, representing positions 0 through `n - 1` on a road.

For each position `i`:

- If `lights[i] = v`, where `v > 0`, there is a working bulb at position `i` that **illuminates** every position from `max(0, i - v)` to `min(n - 1, i + v)`, inclusive.
- If `lights[i] = 0`, there is no working bulb at position `i`.

A position is **visible** if it is illuminated by **at least** one working bulb.

You may install **additional** bulbs at **any** positions. Each additional bulb installed at position `j` **illuminates** positions from `max(0, j - 1)` to `min(n - 1, j + 1)`, inclusive.

Return the minimum number of additional bulbs required to make **every** position on the road visible.

 

Original
C++
 **Example 1:** 

 **Input:** lights = [0,0,0,0]

 **Output:** 2

 **Explanation:** 

One optimal placement is:

- Install an additional bulb at position 1, illuminating positions `[0, 1, 2]`.
- Install an additional bulb at position 3, illuminating positions `[2, 3]`.

Therefore, the minimum number of additional bulbs required is 2.

 **Example 2:** 

 **Input:** lights = [0,0,0,2,0]

 **Output:** 1

 **Explanation:** 

- Since `lights[3] = 2`, the working bulb at position 3 illuminates positions `[1, 2, 3, 4]`.
- Installing an additional bulb at position 1 illuminates positions `[0, 1, 2]`, making every position visible.
- Therefore, the minimum number of additional bulbs required is 1.

 

 **Constraints:** 

- `1 <= n == lights.length <= 105`
- `0 <= lights[i] <= n`

## Solution

**Language:** C++  
**Runtime:** 21 ms (beats 56.71%)  
**Memory:** 277.7 MB (beats 52.44%)  
**Submitted:** 2026-12-28T03:48:01.201Z  

```cpp
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        for (int i = 1; i < n; i++) {
            diff[i] += diff[i - 1];
        }

        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (diff[i] == 0) {
                ans++;
                i += 2;
            }
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/)