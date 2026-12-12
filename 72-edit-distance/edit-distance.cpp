class Solution {
public:
    int minDistance(string word1, string word2) {
        int w1s = word1.size(), w2s = word2.size();

        // 1. Uninitialized 2-byte array 
        int16_t mem[500][500];
        for (int i = 0; i < w1s; ++i) {
            memset(mem[i], -1, w2s * sizeof(int16_t));
        }

        auto solve = [&](this auto& self, int i, int j) -> int {
            if (i == w1s) return w2s - j;
            if (j == w2s) return w1s - i;
            if (mem[i][j] != -1) return mem[i][j];

            if (word1[i] == word2[j]) {
                return mem[i][j] = self(i + 1, j + 1);
            }
            return mem[i][j] = 1 + std::min({
                self(i + 1, j + 1),
                self(i + 1, j),
                self(i, j + 1)
            });
        };

        return solve(0, 0);
    }
};