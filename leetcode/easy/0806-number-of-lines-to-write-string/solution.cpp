class Solution {
public:
    vector<int> numberOfLines(vector<int>& widths, string s) {
        int line=1;
        int pixal=0;

        for(int i=0;i<s.size();i++){
            int index=s[i]-'a';
            int w=widths[index]; // usse index pe jane k baad uski value
        
        if(pixal+w>100){
            line++;
            pixal=w;
        }
        else{
            pixal+=w;
        }
        }
        return {line,pixal};

    }
};
