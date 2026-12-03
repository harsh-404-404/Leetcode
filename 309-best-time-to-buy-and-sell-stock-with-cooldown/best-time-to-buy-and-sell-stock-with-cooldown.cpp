class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans = 0;
        int can_buy[5001];
        for(int i = 0; i < 5001; ++i) can_buy[i] = INT_MIN;

        auto solve = [&](this auto& self, int i, int bought)->int{
            if(i >= prices.size()) return (bought == -1) ? 0 : -bought;
            if(bought == -1 && can_buy[i] != INT_MIN) return can_buy[i];
            
            int curr;
            if(bought != -1){
                curr = std::max(prices[i] - bought + self(i+2,-1),self(i+1, bought));
            }else{
                curr = std::max(self(i+1,prices[i]), self(i+1,bought));
                can_buy[i] = curr;
            }
            ans = std::max(curr, ans);
            return curr;
        };

        solve(0,-1);
        return ans;
    }
};