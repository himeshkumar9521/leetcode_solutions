class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<pair<int,int>> temp;
        for(int i = 0; i < n; i++) {
            if(lights[i] == 0) continue;
            int l = max(0, i - lights[i]);
            int r = min(n - 1, i + lights[i]);
            temp.push_back({l, r});
        }
        sort(temp.begin(), temp.end());
        int count = 0;
        int covered = -1;
        for(auto [l, r] : temp) {
            if(l > covered + 1) {
                int gap = l - covered - 1;
                count += (gap + 2) / 3;
            }
            covered = max(covered, r);
        }
        int gap = n - 1 - covered;
        count += (gap + 2) / 3;

        return count;
    }
};