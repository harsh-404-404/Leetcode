class Solution {
public:
    int numDistinct(string s, string t) {
        if(t.size() > s.size()) return 0;
        int ans = 0;

        int mem[1001][1001] {};
        for(int i = 0; i < 1001; ++i) for(int j = 0; j < 1001; ++j) mem[i][j] = -1;

        int ts = t.size(), ss = s.size(), first = 0,last  = 0;
        auto solve = [&](this auto& self, int i, int j){
            if(mem[i][j] != -1) return mem[i][j];
            if(i == ss && j != ts) return 0;
            if(j == ts) return 1;
            if(s[i] == t[j]) return mem[i][j] = (mem[i+1][j+1] = self(i+1,j+1)) + (mem[i+1][j] = self(i+1,j));
            return mem[i+1][j] = self(i+1,j);
        };

        return solve(0,0);
    }
};