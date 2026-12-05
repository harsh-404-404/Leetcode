class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target){
        int ans = 0;

        auto solve = [&](this auto& self, int i, int curr)->void{
            if(curr == target && i == nums.size()){
                ans++;
                return;
            }
            if(i >= nums.size()) return;

            self(i+1,curr - nums[i]);
            self(i+1,curr + nums[i]);
        };
        
        solve(0,0);
        return ans;
        
    }
};