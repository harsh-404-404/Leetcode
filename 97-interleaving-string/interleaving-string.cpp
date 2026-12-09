class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        if(s1.size() + s2.size() != s3.size()) return false;
        int ss1 = s1.size();
        int ss2 = s2.size();
        int ss3 = s3.size();

        int dp[101][101];
        for(int i = 0; i < 101; ++i) for(int j = 0; j < 101; ++j) dp[i][j] = -1;

        auto solve = [&](this auto& self,int p1,int p2)->bool{
            if(dp[p1][p2] != -1) return dp[p1][p2];
            int op1 = p1;
            int op2 = p2;
            int p3 = p1 + p2;
            while(p1 < ss1 && p2 < ss2 && p3 < ss3){
                if(s1[p1] != s2[p2]){
                    if(s1[p1] == s3[p3]) p1++, p3++;
                    else if(s2[p2] == s3[p3]) p2++, p3++;
                    else return dp[op1][op2] = false;
                }else if(s1[p1] != s3[p3] || s2[p2] != s3[p3]) return dp[op1][op2] = false;
                else{
                    return dp[op1][op2] = (dp[p1+1][p2] = self(p1+1, p2)) || (dp[p1][p2+1] = self(p1, p2+1));
                }
            }
            if(p3 == ss3) return true;
            return (p1 == ss1) ? std::string_view(s2).substr(p2) == std::string_view(s3).substr(p3) : std::string_view(s1).substr(p1) == std::string_view(s3).substr(p3);
        };

        return solve(0,0);
    }
};