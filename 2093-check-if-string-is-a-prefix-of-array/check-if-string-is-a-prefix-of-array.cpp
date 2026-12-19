class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int m = words.size();
        int j = 0,i = 0;
        while(i<n && j<m){
            int p = words[j].size();
            string temp = s.substr(i,p);
            if(temp!=words[j]){
                return false;
            }else{
                j++;
                i+=p;
            }
        }
        if(j==m && i<n){
            return false;
        }
        return true;
    }
};