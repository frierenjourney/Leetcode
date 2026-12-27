class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> x(26, 0);

        for(int i = 0; i < s.size(); i++) {
            x[s[i] - 'a']++;
        }

        int z = 0;

        for(int i = 0; i < 26; i++) {
            if(x[i] != 0) z++;
        }

        if(k >= z) return 0;

        sort(x.begin(), x.end());

        int y = 0;
        int start = 26 - z;

        for(int i = 0; i < z-k; i++) {
            y += x[start+i];
        }

        return y;
    }
};