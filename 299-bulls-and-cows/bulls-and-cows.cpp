class Solution {
public:
    string getHint(string secret, string guess) {
        int n = secret.size();
        unordered_map<char,int> m1,m2;
        int bulls = 0,cows = 0;
        for(int i = 0;i<n;i++){
            if(secret[i] == guess[i]){
                bulls++;
            }else{
                m1[secret[i]]++;
                m2[guess[i]]++;
            }
        }
        for(auto&v:m1){
            if(m2.count(v.first)){
                cows+=min(v.second , m2[v.first]);
            }
        }
        string ans = to_string(bulls)+"A" +to_string(cows)+"B";
        return ans;
    }
};