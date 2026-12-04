class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int mem[5001][301] {};
        for (int i = 0; i < 5001; ++i) for(int j = 0; j < 301; ++j) mem[i][j] = -1;
        for(int i = 0; i < 301; ++i) mem[0][i] = 1;
        std::sort(coins.begin(), coins.end());

        auto solve = [&](this auto& self, int make, int start_at) ->int {
            if(make == 0) return 1;
            if(mem[make][start_at] != -1) return mem[make][start_at];
            
            int ways_to_make = 0;
            for(int i = start_at; i < coins.size() && coins[i] <= make; ++i){
                int new_make = make - coins[i];
                if(mem[new_make][i] == -1) mem[new_make][i] = self(new_make, i);
                ways_to_make += mem[new_make][i];
            }
            mem[make][start_at] = ways_to_make;
            return ways_to_make;
        };

        solve(amount,0);
        return mem[amount][0];
    }
};