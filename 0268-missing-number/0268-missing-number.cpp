class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int x=0;
        //calculate index
        for(int val=1;val<=nums.size();val++){
            x^=val;
        }
        //match index val
        for(int num:nums){
            x^=num; 
        }
        return x;
    }
};