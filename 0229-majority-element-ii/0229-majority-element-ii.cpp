class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        
        int n= nums.size();
        unordered_map<int , int>mpp;
        vector<int>ans;

        for(int num :nums){
            mpp[num]++;
        }

        for(auto &it: mpp){
            
            int freq = it.second;

            if(freq > n/3){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};