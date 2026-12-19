class Solution {
public:
    vector<int> bestTower(vector<vector<int>>& towers, vector<int>& center, int radius) {
        int n = towers.size();
        int high = INT_MIN;
        vector<int> ans = {-1,-1};
        for(int i = 0;i<n;i++){
            if((abs(towers[i][0]-center[0]) + abs(towers[i][1]-center[1])) <= radius){
                if(high<towers[i][2]){
                    ans = {towers[i][0] , towers[i][1]};
                    high = towers[i][2];
                }else if(high == towers[i][2]){
                    ans = min(ans , {towers[i][0] , towers[i][1]});
                }
            }
        }

        return ans;
    }
};