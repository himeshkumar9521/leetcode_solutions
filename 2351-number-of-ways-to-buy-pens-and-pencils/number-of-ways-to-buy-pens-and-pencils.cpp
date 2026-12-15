class Solution {
public:
    long long waysToBuyPensPencils(int total, int cost1, int cost2) {
        long long ans = 0;
        int mul = 0;
        int high = max(cost1,cost2);
        int low = min(cost1,cost2);
        while(mul*high<=total){
            ans+=1LL*((total-mul*high)/low + 1);
            mul++;
        }
        return ans;
    }
};