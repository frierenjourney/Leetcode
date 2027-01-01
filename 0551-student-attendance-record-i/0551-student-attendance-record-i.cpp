class Solution {
public:
    bool checkRecord(string s) {
        int a=0;
        int l=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='P')l=0;
            else if(s[i]=='A'){a++;l=0;}
            else l++;
            if(l==3 || a==2)return false;
        }
        return true;
    }
};