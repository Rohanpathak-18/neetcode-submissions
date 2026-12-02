class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
       int n = nums.size();
       int st = 0;
       int end = 1;

       while(end<n){
        if(nums[st]==nums[end]){
            nums[st]=nums[st]+nums[end];
            nums[end]=0;
        }
          st++;
          end++;
       }
         int j = 0;

       for(int i = 0; i < n; i++){
           if(nums[i] != 0){
               nums[j] = nums[i];
               j++;
           }
       }

       while(j < n){
           nums[j] = 0;
           j++;
       }

     return nums;
    }
};
