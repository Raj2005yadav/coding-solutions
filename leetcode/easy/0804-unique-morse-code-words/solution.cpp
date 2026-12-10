class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        vector<string> morse = {
            ".-", "-...", "-.-.", "-..", ".", "..-.", "--.", "....", "..", 
            ".---", "-.-", ".-..", "--", "-.", "---", ".--.", "--.-", ".-.", 
            "...", "-", "..-", "...-", ".--", "-..-", "-.--", "--.."
        };
        
        unordered_set<string> uniqueTransformations;
        
        for (const string& word : words) {
            string transformation = "";
            for (char c : word) {
                transformation += morse[c - 'a'];
            }
            uniqueTransformations.insert(transformation);
        }
        
        return uniqueTransformations.size();
    }
};