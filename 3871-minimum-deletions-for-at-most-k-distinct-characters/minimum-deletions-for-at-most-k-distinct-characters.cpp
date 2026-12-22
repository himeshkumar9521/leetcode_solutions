class Solution {
public:
    int minDeletion(string s, int k) {
        int ans = 0;
        unordered_map<char,int> m;
        int n = s.size();
        vector<int> temp;
        for(int i = 0;i<n;i++){
            m[s[i]]++;
        }
        if(m.size()<=k){return 0;}
        for(auto&v:m){
            temp.push_back(v.second);
        }
        sort(temp.begin() , temp.end());
        for(int i = 0;i<temp.size();i++){
            ans+=temp[i];
            if((temp.size()-i-1)<=k){
                break;
            }
        }
        return ans;

    }
};