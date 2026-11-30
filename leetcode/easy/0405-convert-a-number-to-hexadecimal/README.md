# Convert a Number to Hexadecimal

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a 32-bit integer `num`, return  *a string representing its hexadecimal representation*. For negative integers, two’s complement method is used.

All the letters in the answer string should be lowercase characters, and there should not be any leading zeros in the answer except for the zero itself.

 **Note:** You are not allowed to use any built-in library method to directly solve this problem.

 

Original
C++
 **Example 1:** 

```
Input: num = 26
Output: "1a"

```

 **Example 2:** 

```
Input: num = -1
Output: "ffffffff"

```

 

 **Constraints:** 

- -231 <= num <= 231 - 1

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 7.8 MB (beats 68.59%)  
**Submitted:** 2026-11-30T14:31:21.713Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string toHex(int num) {
        if (num == 0) {
            return "0";
        }

        const string hexChars = "0123456789abcdef";
        uint32_t val = static_cast<uint32_t>(num);
        string result;
        result.reserve(8);

        while (val > 0) {
            result.push_back(hexChars[val & 0xf]);
            val >>= 4;
        }

        reverse(result.begin(), result.end());
        return result;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/convert-a-number-to-hexadecimal/)