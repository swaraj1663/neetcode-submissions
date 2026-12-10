class Solution {
public:
    int majorityElement(vector<int>& nums) {
       int c = 0;
       int i = 0;
       int f;
       for(i=0;i<nums.size();i++){
        if(c==0) f=nums[i];
        if(nums[i] == f) c++;
        else c--;
       }
       return f;
    }
};