class Solution {
public:
    string decryptMessage(string s) {\
        string ans="";
        int i=0;

        while(i<s.size()){
            string word="";

            while(i<s.size() && s[i]!='#' && s[i]!=' '){
                word +=s[i];
                i++;
            }
            int key=0;
            if(i<s.size() && s[i]=='#'){
                i++;

                while(i<s.size() && isdigit(s[i])){
                    key=key*10+(s[i]-'0');
                    i++;
                }
            }
            key=key%26;

            for(int j=0;j<word.size();j++){
                word[j]=(word[j]-'a'-key+26)%26+'a';
            }
            if(ans!=""){
                ans+=" ";
            }
            ans+=word;

            if(i<s.size() && s[i]==' '){
                i++;
            }
        }
        return ans;
    }
        
};