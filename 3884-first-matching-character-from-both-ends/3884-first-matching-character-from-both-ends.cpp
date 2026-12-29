class Solution {
public:
    int firstMatchingIndex(string s) {
        for(int i=0;i<s.size()/2;i++){
            if(s[i]==s[s.size() - i - 1])return i;
        }
        if(s.size()%2!=0)return s.size()/2;
        return -1;
    }
};