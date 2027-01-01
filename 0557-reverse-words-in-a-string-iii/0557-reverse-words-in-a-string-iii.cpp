class Solution {
public:
    string reverseWords(string s) {
        int start =0;
        for(int i=0;i<=s.size();i++){
            if(s[i]==' ' || i==s.size()){
                reverse(s.begin()+start,s.begin()+i);
                start = 1 + i;
            }
        }
        return s;
    }
};