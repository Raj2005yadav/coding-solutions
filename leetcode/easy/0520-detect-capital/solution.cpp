#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool detectCapitalUse(string word) {
        int n = word.size();
        int upperCount = 0;

        for (char c : word) {
            if (isupper(c)) {
                ++upperCount;
            }
        }

        return upperCount == n ||
               upperCount == 0 ||
               (upperCount == 1 && isupper(word[0]));
    }
};