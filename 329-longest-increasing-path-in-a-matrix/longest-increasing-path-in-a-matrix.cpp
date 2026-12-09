class Solution {
private: 
    static constexpr int dirs[][2] = { {0,-1}, {-1,0}, {1,0}, {0,1} };
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int map[201][201] {};
        int m = matrix.size();
        int n = matrix[0].size();

        for(int i = 0; i < m; ++i) for(int j = 0; j < n; ++j) map[i][j] = -1;
        
        auto dfs = [&](this auto& self, int i, int j)->int{
            if(map[i][j] != -1) return map[i][j];
            int& curr = map[i][j];
            curr = 1;
            for(auto& dir : dirs){
                int nr = i + dir[0];
                int nc = j + dir[1];

                if(nr >= 0 && nr < m && nc >= 0 && nc < n && matrix[nr][nc] > matrix[i][j]){
                    curr = std::max(curr, self(nr,nc) + 1);
                } 
            }
            return curr;
        };

        for(int i = 0; i < m; ++i){
            for(int j = 0; j < n; ++j){
                if(map[i][j] == -1){
                    map[i][j] = dfs(i,j);
                }
            }
        }
        int max = 0;
        for(int i = 0; i < m; ++i){
            for(int j = 0; j < n; ++j){
                max = std::max(map[i][j], max);
            }
        }
        return max;

    }
};