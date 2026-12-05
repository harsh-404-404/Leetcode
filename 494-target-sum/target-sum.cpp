class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target){
        int mem[21][2001];
        for(int j = 0; j < 21; ++j) for(int i = 0; i < 2001; ++i) mem[j][i] = -1;   

        auto solve = [&](this auto& self, int i, int sum)->int{
            if(i == nums.size()) return sum == target;
            if(mem[i][sum + 1000] != -1) return mem[i][sum + 1000];

            return mem[i][sum + 1000] = self(i + 1, sum + nums[i]) + self(i + 1, sum - nums[i]);
        };

        return solve(0,0);
    } 
};