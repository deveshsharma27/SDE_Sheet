class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int, int> mpp;

        // for (int i = 0; i < nums.size() - 1; i++) {
        //     mpp.insert({nums[i], i});
        // }

        for ( int i =0; i<nums.size(); i++) {
            int req = target - nums[i];
            if (mpp.find(req) != mpp.end()) {
                return {i ,mpp[req]};
                break;
            }
            mpp[nums[i]]=i;
        }

        return {-1,-1};
    }
};