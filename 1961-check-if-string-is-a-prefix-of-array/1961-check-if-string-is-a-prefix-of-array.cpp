class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k=0;
        for(int i=0;i<words.size();i++){
            if(k + words[i].size() > s.size())
                return false;
            for(int j=0;j<words[i].size();j++){
                if(s[k]!=words[i][j])return false;
                k++;
            }
            if(k==s.size())return true;
        }
        return false;
    }
};