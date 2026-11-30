class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        int n = nums.size();
         
         int sum =0; int maxSum = INT_MIN;

         for(int x : nums){
            sum +=x;

            maxSum = max(maxSum, sum);

            if(sum <0){
                sum =0;
            }
         }
        return maxSum;

   
        // int maxSum = INT_MIN;
        // for (int i = 0; i < n; i++) {
        //     int sum = 0;
        //     for (int j = i; j < n; j++) {
        //         sum += nums[j];

        //         maxSum = max(maxSum ,sum);
        //     }
        // }
        // return maxSum;
    }
};