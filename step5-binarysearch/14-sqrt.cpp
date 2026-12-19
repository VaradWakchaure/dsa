// class Solution {
// public:
//     int mySqrt(int x) {
//         int s=1,e=x/2;
//         if(x==1) return 1;
//         int ans=0;
//         while(s<=e){
//             int m=s+(e-s)/2;
//             if(m<=x/m){
//                 ans=m;
//                 s=m+1;
//             }else{
//                 e=m-1;
//             }
//         }
//         return ans;
//     }
// };