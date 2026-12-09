static const int fast_io = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    return 0;
}();


class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        if(s1.size() + s2.size() != s3.size()) return false;
        int ss1 = s1.size();
        int ss2 = s2.size();

        int dp[101] {};
        dp[ss2] = 1;

        for(int i = ss1; i >= 0; --i){
            for(int j = ss2; j >= 0; --j){
                if(i == ss1 && j == ss2) continue;
                dp[j] = (i < ss1 && s1[i] == s3[i+j] && dp[j]) || (j < ss2 && s2[j] == s3[i+j] && dp[j+1]);
            }
        }

        return dp[0];
    }
};