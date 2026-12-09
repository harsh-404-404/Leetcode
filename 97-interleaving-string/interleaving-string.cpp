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
            if(p1 + p2 == ss3) return true;
            auto& mem = dp[p1][p2];
            if(mem != -1) return mem;

            return mem = (p1 < ss1 && s1[p1] == s3[p1+p2] && self(p1+1,p2)) ||
            (p2 < ss2 && s2[p2] == s3[p1+p2] && self(p1,p2+1));
        };

        return solve(0,0);
    }
};