class Solution {
public:
    int ans = 0;
    vector<int> helper(vector<int>& nums, int st, int end) {
        if (st >= end) {
            return {nums[st]};
        }
        int mid = st + (end - st) / 2;
        vector<int> left = helper(nums, st, mid);
        vector<int> right = helper(nums, mid + 1, end);
        vector<int> re;
        int n = left.size(), m = right.size();
        int i = 0;
        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && (long long)left[i] > 2LL * right[j]) {
                j++;
            }
            ans += j;
        }
        j = 0;
        while (i < n && j < m) {
            if (left[i] <= right[j]) {
                re.push_back(left[i]);
                i++;
            } else {
                re.push_back(right[j]);
                j++;
            }
        }
        while (i < n) {
            re.push_back(left[i]);
            i++;
        }
        while (j < m) {
            re.push_back(right[j]);
            j++;
        }
        return re;
    }
    int reversePairs(vector<int>& nums) {
        int n = nums.size();
        helper(nums, 0, n - 1);
        return ans;
    }
};