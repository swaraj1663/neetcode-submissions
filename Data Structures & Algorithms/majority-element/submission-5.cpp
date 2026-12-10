class Solution {
public:
    int majorityElement(vector<int>& nums) {
       int c = 0;
       int i = 0;
       int f;
       for(int num : nums){
        if(c==0) f=num;
        (num == f) ? c++ : c--;
       }
       return f;
    }
};