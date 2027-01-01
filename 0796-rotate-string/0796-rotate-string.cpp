class Solution {
public:
    bool rotateString(string s, string goal) {
        int i=0;
        if(s.size() != goal.size()) return false;
        while(i<s.size()){
            if(s[i]==goal[0]){
                int k=i;
                for(int j=0;j<goal.size();j++){
                    if(s[k]!=goal[j])break;
                    k++;
                    if(k==s.size())k=0;
                    if(j==goal.size()-1)return true;
                }
            }
            i++;
        }
        return false;
    }
};