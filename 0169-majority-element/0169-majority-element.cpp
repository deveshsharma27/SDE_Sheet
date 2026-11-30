class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int , int>mpp;
        for(int num : nums){
            mpp[num]++;
        }
        
        int ans=0;
        for(auto it : mpp){
            int freq = it.second;

            if(freq> n/2){
             ans = it.first;
             break;
            }
        }
     return ans;
    }
};