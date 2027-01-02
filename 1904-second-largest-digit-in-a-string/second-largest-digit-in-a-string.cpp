class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        priority_queue<int> pq;
        for(int i = 0;i<n;i++){
            if(isdigit(s[i])){
                pq.push((s[i]-'0'));
            }
        }
        if(pq.size() == 0){return -1;}
        int val = pq.top();
        while(pq.size()>0 && pq.top() == val){
            pq.pop();
        }
        if(pq.size()>0){
            return pq.top();
        }else{
            return -1;
        }
    }
};