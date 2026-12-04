# Base 7

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer `num`, return  *a string of its  **base 7**  representation*.

 

Original
C++
 **Example 1:** 

```
Input: num = 100
Output: "202"

```

 **Example 2:** 

```
Input: num = -7
Output: "-10"

```

 

 **Constraints:** 

- -107 <= num <= 107

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 11.52%)  
**Memory:** 8.2 MB (beats 29.31%)  
**Submitted:** 2026-12-04T15:50:15.271Z  

```cpp
class Solution {
public:
    string convertToBase7(int num) {
        if (num == 0) return "0";
        
        bool isNegative = num < 0;
        num = abs(num);
        
        string res = "";
        while (num > 0) {
            res += to_string(num % 7);
            num /= 7;
        }
        
        if (isNegative) res += "-";
        
        reverse(res.begin(), res.end());
        return res;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/base-7/)