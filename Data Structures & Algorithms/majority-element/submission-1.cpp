class Solution {
public:
    int majorityElement(vector<int>& nums) {
       int c = 0;
       int i = 0;
       int f = nums[0];
       for(i=0;i<nums.size();i++){
        if(nums[i] == f){
            c++;
        }
        else{
            c--;
        }
        if(c <= 0){
            f = nums[i];
            c = 0;
        }
       }
       return f;
    }
};