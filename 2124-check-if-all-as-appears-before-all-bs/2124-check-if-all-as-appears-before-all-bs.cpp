class Solution {
public:
    bool checkString(string s) {
        bool z = true;
        for(int i=0;i<s.size();i++){
            if(s[i]=='b')z=false;
            else{
                if(z==false)return false;
            }
        }
        return true;
    }
};