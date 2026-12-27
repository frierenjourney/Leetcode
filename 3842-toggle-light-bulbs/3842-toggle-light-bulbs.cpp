class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> x(101,0);
        for(int i=0;i<bulbs.size();i++){
            if(x[bulbs[i]]==0)x[bulbs[i]]++;
            else x[bulbs[i]]--;
        }
        vector<int> y;
        for(int i=0;i<101;i++){
            if(x[i]!=0)y.push_back(i);
        }
        return y;
    }
};