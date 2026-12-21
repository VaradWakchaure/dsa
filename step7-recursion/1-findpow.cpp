// class Solution {
//     double findpow(double x, long long N) {
//         if (N == 0) return 1.0;
//         double half = findpow(x, N / 2);
//         if (N % 2 == 0) return half * half;
//         return half * half * x;
//     }
// public:
//     double myPow(double x, int n) {
//         long long N = n;
//         if (N < 0) N = -N;
//         double ans = findpow(x, N);
//         return (n < 0) ? 1.0 / ans : ans;
//     }
// };