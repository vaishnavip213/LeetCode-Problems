class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        vector<int>ans;
        // int xor = nums[0];
        // for(int i=1; i<nums.size(); i++){
        //     xor ^= nums[i];
        // }
        unordered_map<int,int>mpp;
        for(int num : nums){
            mpp[num]++;
        }
        for(auto it : mpp){
            if(it.second==1){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};