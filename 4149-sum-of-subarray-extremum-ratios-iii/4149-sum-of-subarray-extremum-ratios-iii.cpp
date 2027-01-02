class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        //optimal
        long long cnt =0 ;
        long long ans = 0;
        for(int i=0; i<nums.size(); i++){
            if(i>0 && nums[i]==nums[i-1]){
                cnt++;
            }
            else{
                cnt=1;
            }
            ans +=cnt;
        }
        return ans;
        /*//brute force 
        int ratio;
        long long sum = 0;
        for(int i = 0; i < nums.size(); i++) {
            int mn = nums[i];
            int mx = nums[i];

            for(int j = i; j < nums.size(); j++) {
                mn = min(mn, nums[j]);
                mx = max(mx, nums[j]);

                sum += mn / mx;
            }
        }
        return sum;*/
    }
};