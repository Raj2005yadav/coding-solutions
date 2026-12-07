# Shortest Distance to a Character

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string `s` and a character `c` that occurs in `s`, return  *an array of integers* `answer` *where* `answer.length == s.length` *and* `answer[i]` *is the  **distance**  from index* `i` *to the  **closest**  occurrence of character* `c` *in* `s`.

The  **distance**  between two indices `i` and `j` is `abs(i - j)`, where `abs` is the absolute value function.

 

Original
C++
 **Example 1:** 

```
Input: s = "loveleetcode", c = "e"
Output: [3,2,1,0,1,0,0,1,2,2,1,0]
Explanation: The character 'e' appears at indices 3, 5, 6, and 11 (0-indexed).
The closest occurrence of 'e' for index 0 is at index 3, so the distance is abs(0 - 3) = 3.
The closest occurrence of 'e' for index 1 is at index 3, so the distance is abs(1 - 3) = 2.
For index 4, there is a tie between the 'e' at index 3 and the 'e' at index 5, but the distance is still the same: abs(4 - 3) == abs(4 - 5) = 1.
The closest occurrence of 'e' for index 8 is at index 6, so the distance is abs(8 - 6) = 2.

```

 **Example 2:** 

```
Input: s = "aaab", c = "b"
Output: [3,2,1,0]

```

 

 **Constraints:** 

- 1 <= s.length <= 104
- s[i] and c are lowercase English letters.
- It is guaranteed that c occurs at least once in s.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 9.6 MB (beats 15.36%)  
**Submitted:** 2026-12-07T13:52:23.130Z  

```cpp
class Solution {
public:
    vector<int> shortestToChar(string s, char c) {
        int n = s.length();
        vector<int> ans(n);
        
        // Pass 1: Left to right (distance to closest 'c' on the left)
        int prev = -n;
        for (int i = 0; i < n; i++) {
            if (s[i] == c) {
                prev = i;
            }
            ans[i] = i - prev;
        }
        
        // Pass 2: Right to left (min with distance to closest 'c' on the right)
        prev = 2 * n;
        for (int i = n - 1; i >= 0; i--) {
            if (s[i] == c) {
                prev = i;
            }
            ans[i] = min(ans[i], prev - i);
        }
        
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/shortest-distance-to-a-character/)