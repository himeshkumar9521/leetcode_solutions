class Solution {
public:
    int minNumberOfFrogs(string cF) {
        int n = cF.size();
        int ans = 0;
        string s = "croak";
        unordered_map<char,int> m;
        for(int i = 0;i<n;i++){
            m[cF[i]]++;
        }
        int part = m['c'];
        for(int i = 1;i<5;i++){
            if(m[s[i]] != part){return -1;}
        }
        m.clear();
        for(int i = 0;i<n;i++){
            m[cF[i]]++;
            int val = m['c'];
            int temp = 1;
            for(int j = 1;j<5;j++){
                if(m[s[j]]>m[s[j-1]]){
                    return -1;
                }
                if(m[s[j]] == val){
                    temp++;
                }
            }
            ans = max(ans , (m['c']-m['k']));
            if(temp == 5){
                m.clear();
            }
        }
        return ans;
    }
};