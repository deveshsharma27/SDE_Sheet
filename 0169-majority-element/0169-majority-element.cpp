class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();

        int ele = nums[0];
        int cnt = 1;

        for (int i = 1; i < n; i++) {
            if (nums[i] == ele)
                cnt++;
            else {
                cnt--;
                if (cnt == 0) {
                    ele = nums[i];
                    cnt = 1;
                }
            }
        }
        return ele;

        //     unordered_map<int , int>mpp;
        //     for(int num : nums){
        //         mpp[num]++;
        //     }

        //     int ans=0;
        //     for(auto it : mpp){
        //         int freq = it.second;

        //         if(freq> n/2){
        //          ans = it.first;
        //          break;
        //         }
        //     }
        //  return ans;
    }
};