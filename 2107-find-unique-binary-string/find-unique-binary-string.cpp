class Solution {
public:
    string ans = "";
    void helper(unordered_set<string>& s , string& temp){
        if(temp.size() == s.size()){
            if(!s.count(temp)){
                ans = temp;
            }
            return;
        }
        temp.push_back('1');
        helper(s,temp);
        temp.pop_back();
        temp.push_back('0');
        helper(s,temp);
        temp.pop_back();
    }
    string findDifferentBinaryString(vector<string>& nums) {
        unordered_set<string> s;
        for(int i = 0;i<nums.size();i++){
            s.insert(nums[i]);
        }
        string temp = "";
        helper(s,temp);
        return ans;
    }
};