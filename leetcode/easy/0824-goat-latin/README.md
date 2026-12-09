# Goat Latin

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given a string `sentence` that consist of words separated by spaces. Each word consists of lowercase and uppercase letters only.

We would like to convert the sentence to "Goat Latin" (a made-up language similar to Pig Latin.) The rules of Goat Latin are as follows:

- If a word begins with a vowel ('a', 'e', 'i', 'o', or 'u'), append "ma" to the end of the word. For example, the word "apple" becomes "applema".
- If a word begins with a consonant (i.e., not a vowel), remove the first letter and append it to the end, then add "ma". For example, the word "goat" becomes "oatgma".
- Add one letter 'a' to the end of each word per its word index in the sentence, starting with 1. For example, the first word gets "a" added to the end, the second word gets "aa" added to the end, and so on.

Return *the final sentence representing the conversion from sentence to Goat Latin*.

 

Original
C++
 **Example 1:** 

```
Input: sentence = "I speak Goat Latin"
Output: "Imaa peaksmaaa oatGmaaaa atinLmaaaaa"

```

 **Example 2:** 

```
Input: sentence = "The quick brown fox jumped over the lazy dog"
Output: "heTmaa uickqmaaa rownbmaaaa oxfmaaaaa umpedjmaaaaaa overmaaaaaaa hetmaaaaaaaa azylmaaaaaaaaa ogdmaaaaaaaaaa"

```

 

 **Constraints:** 

- 1 <= sentence.length <= 150
- sentence consists of English letters and spaces.
- sentence has no leading or trailing spaces.
- All the words in sentence are separated by a single space.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 9.1 MB (beats 51.16%)  
**Submitted:** 2026-12-09T14:05:25.367Z  

```cpp

class Solution {
public:
    string toGoatLatin(string sentence) {
        string ans = "";
        string word = "";
        int count = 1;

        for (int i = 0; i <= sentence.size(); i++) {
            if (i == sentence.size() || sentence[i] == ' ') {
                if (word[0] == 'a' || word[0] == 'e' ||
                    word[0] == 'i' || word[0] == 'o' ||
                    word[0] == 'u' || word[0] == 'A' ||
                    word[0] == 'E' || word[0] == 'I' ||
                    word[0] == 'O' || word[0] == 'U') {
                    ans += word + "ma";
                } else {
                    ans += word.substr(1) + word[0] + "ma";
                }

                for (int j = 0; j < count; j++) {
                    ans += 'a';
                }

                count++;
                word = "";

                if (i != sentence.size()) {
                    ans += ' ';
                }
            } else {
                word += sentence[i];
            }
        }

        return ans;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/goat-latin/)