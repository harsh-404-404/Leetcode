static const int fast_io = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);
    return 0;
}();

class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        if(text1.size() > text2.size()) std::swap(text1, text2);
        
        int dp[1001] {};
        int m = text1.size();
        int n = text2.size();

        int prv_diagonal = 0;
        for(int i = m-1; i >= 0; --i){
            prv_diagonal = 0;
            for(int j = n-1; j >= 0; --j){
                if(text1[i] == text2[j]){
                    int temp = dp[j];
                    dp[j] = prv_diagonal + 1;
                    prv_diagonal = temp;
                }
                else{
                    int temp = dp[j];
                    dp[j] = std::max(dp[j], dp[j+1]);
                    prv_diagonal = temp;
                }
            }
        }
        return dp[0];
    }
};