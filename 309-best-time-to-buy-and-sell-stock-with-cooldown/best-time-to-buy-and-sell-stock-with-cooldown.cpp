class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans = 0;
        int can_buy[5001];
        int can_sell[5001];
        for(int i = 0; i < 5001; ++i){
            can_buy[i] = INT_MIN;
            can_sell[i] = INT_MIN;
        } 

        auto solve = [&](this auto& self, int i, bool bought)->int{
            if(i >= prices.size()) return 0;
            if(bought){
                if(can_sell[i] != INT_MIN) return can_sell[i];
            }else if(can_buy[i] != INT_MIN) return can_buy[i];
            
            if(bought){
                can_sell[i] = std::max(prices[i] + self(i+2,false),self(i+1,true));
                return can_sell[i];
            }else{
                can_buy[i] = std::max(-prices[i] + self(i+1,true),self(i+1,false));
                return can_buy[i];
            }
        };

        return solve(0,false);
    }
};