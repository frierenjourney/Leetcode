class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        for(int i=0;i<arr.size();i++){
            bool x = true;
            for(int j=0;j<arr.size();j++){
                if(arr[i]==arr[j] && i!=j){
                    x=false;
                    break;
                }
            }
            if(x==true)k--;
            if(k==0){
                return arr[i];
            }
        }
        return "";
    }
};