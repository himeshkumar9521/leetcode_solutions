class Solution {
public:
    int find(int x,vector<int>& parent){
        if(parent[x] == x){
            return x;
        }
        return parent[x] = find(parent[x] , parent);
    }

    void unionfind(int x , int y , vector<int>& parent){
        int r1 = find(x,parent);
        int r2 = find(y,parent);

        if(r1 != r2){
            parent[r1] = r2;
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<int> parent(n);
        for(int i = 0;i<n;i++){
            parent[i] = i;
        }
        for(auto& p:pairs){
            unionfind(p[0] , p[1] , parent);
        }
        unordered_map<int,vector<int>> idx;
        unordered_map<int,string>str;

        for(int i = 0;i<n;i++){
            int root = find(i,parent);
            idx[root].push_back(i);
            str[root].push_back(s[i]);
        }

        for(auto & x : idx){
            int root = x.first;
            string temp = str[root];
            vector<int> part = x.second;

            sort(temp.begin() , temp.end());

            for(int i =0;i<part.size();i++){
                s[part[i]] = temp[i];
            }
        }

        return s;
    }
};