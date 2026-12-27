class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int ans = nums[0];
        int mx = nums[0],mn = nums[0];
        for(int i = 1;i<n;i++){
            int t1 = max({nums[i] , nums[i]*mx , nums[i]*mn});
            int t2 = min({nums[i],nums[i]*mx , nums[i]*mn});
            mx = t1;
            mn = t2;
            ans = max(ans,mx);
        }

        return ans;
    }
};