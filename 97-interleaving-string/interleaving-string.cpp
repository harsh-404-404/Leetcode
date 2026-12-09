class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        if(s1.size() + s2.size() != s3.size()) return false;
        int ss1 = s1.size();
        int ss2 = s2.size();

        int dp[101][101] {};
        dp[ss1][ss2] = 1;

        for(int i = ss1; i >= 0; --i){
            for(int j = ss2; j >= 0; --j){
                if(i == ss1 && j == ss2) continue;
                dp[i][j] = (i < ss1 && s1[i] == s3[i+j] && dp[i+1][j]) || (j < ss2 && s2[j] == s3[i+j] && dp[i][j+1]);
            }
        }

        return dp[0][0];
    }
};