class Solution {
public:
    string replaceDigits(string s) {
        string k;
        for(int i=0;i<s.size();i++){
            if(s[i]>='a' && s[i]<='z')k+=s[i];
            else{
                char x = s[i-1] + (s[i]-'0');
                k+=x;
            }
        }
        return k;
    }
};