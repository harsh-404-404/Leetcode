class Solution {
public:
    int maxCoins(vector<int>& old_nums) {
        std::vector<int> nums (old_nums.size() + 2, 1);
        std::copy(old_nums.begin(), old_nums.end(), nums.begin() + 1);

        std::vector<std::vector<int>> mem (nums.size(), std::vector<int>(nums.size(), -1));
    
        auto dfs = [&](this auto& self, int L, int R)->int{
            if(L > R) return 0;
            if(mem[L][R] != -1) return mem[L][R];

            for(int i = L; i <= R; ++i){
                int coins = nums[i]*nums[L-1]*nums[R+1] + self(L,i-1) + self(i+1,R);
                mem[L][R] = std::max(mem[L][R], coins);
            } 
            return mem[L][R];
        };

        return dfs(1, nums.size() - 2);
    }
};