class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        map<int,int> m;
        for(int i = 0;i<n;i++){
            m[bulbs[i]]++;
        }
        vector<int> ans;
        for(auto&v:m){
            if(v.second%2 == 1){
                ans.push_back(v.first);
            }
        }
        return ans;

    }
};