class Solution {
public:
    int hammingDistance(int x, int y) {
        int d=x^y;
        int count=0;
        while(d>0){
         count+=d&1;
         d>>=1;
        }
        return count;
    }
};