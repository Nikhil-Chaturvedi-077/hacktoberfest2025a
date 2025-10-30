class Solution {
public:
    string maxSumOfSquares(int num, int sum) {
        int x = (sum + 8)/9;
        if(x>num) {
            return "";
        }
        string ans;
        int curr_sum = 0;
        int cnt=0;
        while(curr_sum<sum) {
            cnt++;
            curr_sum+=9;
        }
        for(int i=0; i<cnt; i++) {
            ans.push_back('9');
        }
        if(curr_sum>sum) {
            int x = curr_sum-sum;
            curr_sum-=x;
            ans.pop_back();
            ans.push_back('0' + (9 - x));
        }
        while(ans.size()<num) {
            ans.push_back('0');
        }
        return ans;
    }
};
