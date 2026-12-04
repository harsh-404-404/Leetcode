class Solution {
public:
    int change(int amount, vector<int>& coins) {
        std::array<uint32_t, 5001> mem;
        mem.fill(0);
        mem[0] = 1;

        for(int coin : coins){
            for(int a = coin; a <= amount; ++a){
                mem[a] += mem[a - coin];
            }
        }
        return mem[amount];

    }
};