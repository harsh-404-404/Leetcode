class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int mem[5001][301] {};
        for (int i = 0; i < 5001; ++i) for(int j = 0; j < 301; ++j) mem[i][j] = -1;
        for(int i = 0; i < 301; ++i) mem[0][i] = 1;

        auto solve = [&](this auto& self, int make, int i) ->int {
            if(make == 0) return 1;
            if(i == coins.size() || make < 0) return 0;
            if(mem[make][i] != -1) return mem[make][i];
            
            return mem[make][i] = self(make - coins[i], i) + self(make,i+1);
        };

        solve(amount,0);
        return mem[amount][0];
    }
};