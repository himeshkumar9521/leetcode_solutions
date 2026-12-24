class Solution {
public:
    int bulbSwitch(int n) {
        if(n==0){
            return 0;
        }
        int count = 2;
        long long temp = 4;
        while(1){
            if(n<temp){
                return count-1;
            }
            count++;
            temp = count*count;
        }
        return -1;
    }
};