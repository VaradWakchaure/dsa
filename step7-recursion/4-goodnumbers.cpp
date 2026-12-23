// static const long long MOD=1000000007;
// class Solution {
//     long long findmodpow(long long n, long long a){
//         if(a==0) return 1;
//         long long half=findmodpow(n,a/2);
//         if(a%2==0) return (half*half)%MOD;
//         return (half*half*n)%MOD;
//     }
// public:
//     int countGoodNumbers(long long n) {
//         if(n%2==0) return (findmodpow(5,n/2) * findmodpow(4,n/2))%MOD;
//         return (findmodpow(5,(n/2)+1) * findmodpow(4,n/2))%MOD;
//     }
// };