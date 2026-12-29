class Solution {
public:
    bool canAliceWin(int n) {
        int i=0;
    while(n>0){
        if(n-(10-i)<0)break;
        n=n-(10-i);
        i++;
       } 
       return (i%2!=0);
    }
};