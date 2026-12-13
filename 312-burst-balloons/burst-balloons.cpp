class Solution {
public:
    int maxCoins(vector<int>& old_nums) {
        std::vector<int> nums;
        nums.reserve(old_nums.size() + 2);
        nums.push_back(1);
        for (int x : old_nums) {
            if (x > 0) nums.push_back(x); // 0s never increase total coins
        }
        nums.push_back(1);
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