class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        if(text1.size() > text2.size()) std::swap(text1, text2);
        
        int dp[1001][1001] {};
        int m = text1.size();
        int n = text2.size();

        for(int i = m-1; i >= 0; --i){
            for(int j = n-1; j >= 0; --j){
                if(text1[i] == text2[j]) dp[i][j] = dp[i+1][j+1] + 1;
                else dp[i][j] = std::max(dp[i+1][j], dp[i][j+1]);
            }
        }
        return dp[0][0];
    }
};