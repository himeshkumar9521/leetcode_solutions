class Solution {
public:
    int minNumberOfFrogs(string cF) {
        string s = "croak";
        unordered_map<char, int> m;
        for (char ch : cF) {
            if (s.find(ch) == string::npos) return -1;
            m[ch]++;
        }
        for (char ch : s)
            if (m[ch] != m['c']) return -1;
        m.clear();
        int ans = 0;
        for (char ch : cF) {
            m[ch]++;
            for (int j = 1; j < 5; j++)
                if (m[s[j]] > m[s[j-1]]) return -1;
            ans = max(ans, m['c'] - m['k']);
            if (m['c'] == m['r'] && m['r'] == m['o'] &&
                m['o'] == m['a'] && m['a'] == m['k'])
                m.clear();
        }
        return ans;
    }
};