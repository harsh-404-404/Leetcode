class Solution {
public:
    int minDistance(string word1, string word2) {
        int w1s = word1.size(), w2s = word2.size();

        int mem[501][501] = {};
        for(int i = 0; i < 501; ++i) for(int j = 0; j < 501; ++j) mem[i][j] = -1;
        
        
        auto solve = [&](this auto& self, int i, int j)->int{
            if(mem[i][j] != -1) return mem[i][j];
            if(j == w2s) return mem[i][j] = w1s - i;
            if(i == w1s) return mem[i][j] = w2s - j;
            if(word1[i] == word2[j]) return mem[i][j] = self(i+1,j+1);
            return mem[i][j] =std::min( {self(i+1,j+1), self(i+1,j) , self(i,j+1)} ) + 1;
        };
        return solve(0,0);
    }
};