class Solution {
public:
    int secondHighest(string s) {
        vector<int> x;
        for(int i=0;i<s.size();i++){
            if(s[i]>='0' && s[i]<='9'){
                int k = s[i]-'0';
                x.push_back(k);
            }
        }
        if(x.size()==0)return -1;
        int maxi=0;
        for(int i=0;i<x.size();i++){
            if(x[i]>maxi)maxi=x[i];
        }
        int maxi2=-1;
        for(int i=0;i<x.size();i++){
            if(x[i]>maxi2 && x[i]<maxi)maxi2=x[i];
        }
        return maxi2;
    }
};