class Solution {
public:
    int uniquePaths(int m, int n) {
        return nCr(m+n-2,std::min(m,n) - 1);
    }
    unsigned long long nCr(int n, int k) {
        if (k < 0 || k > n) return 0;
        if (k == 0 || k == n) return 1;
        
        // Use symmetry to reduce iterations
        k = std::min(k, n - k);
        
        unsigned long long res = 1;
        for (int i = 1; i <= k; ++i) {
            // Divide before multiplying to reduce overflow risk
            res = res * (n - i + 1) / i;
        }
        return res;
    }
};