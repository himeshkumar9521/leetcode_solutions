class Solution {
public:
    bool helper(vector<int>& nums , int d , int sr){
        int n = nums.size();
        int sum = 0;
        int count = 0;
        for(int i = 0;i<n;i++){
            if(sum+nums[i]>sr){
                count++;
                sum = nums[i];
            }else{
                sum+=nums[i];
            }
        }
        count++;
        return count<=d;
    }
    int shipWithinDays(vector<int>& nums, int days) {
        int n = nums.size();
        int end = accumulate(nums.begin() , nums.end(),0);
        int st = *max_element(nums.begin() , nums.end());
        while(st<=end){
            int mid = st+(end-st)/2;
            if(helper(nums,days,mid)){
                end = mid-1;
            }else{
                st = mid+1;
            }
        }
        return st;
    }
};