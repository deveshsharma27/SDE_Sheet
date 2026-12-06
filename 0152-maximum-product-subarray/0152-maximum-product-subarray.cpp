class Solution {
public:
    int maxProduct(vector<int>& nums) {
        
        int n = nums.size();

        int maxSum = nums[0];
        int left=0;
        int right =0;

        for(int i=0; i<n; i++){
            if(left==0) left =1;
            if(right==0) right=1;

            left *=nums[i];
            right *=nums[n-1-i];

            maxSum = max(maxSum , max(left, right));
        }
        return maxSum;
    }
};