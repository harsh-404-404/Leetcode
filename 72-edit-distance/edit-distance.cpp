class Solution {
public:
    int minDistance(string word1, string word2) {
        int w1s = word1.size(), w2s = word2.size();

        int mem[501] {};
        for(int i = 0; i < w2s + 1; ++i) mem[i] = w2s - i;
        int prv = 0;
        for(int i = w1s - 1; i >= 0; --i){
            for(int j = w2s - 1; j >= 0; --j){
                int temp = prv;
                prv = mem[j];
                if(word1[i] == word2[j]) mem[j] = temp;
                else mem[j] = 1 + std::min({ temp, mem[j], mem[j+1] });
            }
            mem[w2s] = prv = w1s - i;
        }
        return mem[0];

    }
};