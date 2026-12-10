class Solution {
public:
    int numDistinct(string s, string t) {
        if(t.size() > s.size()) return 0;

        int ts = t.size(), ss = s.size();
        unsigned int mem[1002] {};
        mem[ts] = 1;
        int prv = 1;

        for(int i = ss-1; i >=0; --i){
            for(int j = ts-1; j >= 0; --j){
                int temp = prv;
                prv = mem[j];
                if(t[j] == s[i]) mem[j] += temp;
            }
            prv = 1;
        }

        return mem[0];
    }
};