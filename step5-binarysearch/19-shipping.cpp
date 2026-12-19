// class Solution {
//     int num(vector<int>& weights, int m){
//         int res = 1, c = 0;
//         for(int i = 0; i < weights.size(); i++){
//         if(c + weights[i] <= m){
//             c += weights[i];
//         }else{
//             res++;
//             c = weights[i];
//         }
//     }
//     return res;
// }
// public:
//     int shipWithinDays(vector<int>& weights, int days) {
//         int s=*max_element(weights.begin(),weights.end());
//         int e=accumulate(weights.begin(),weights.end(),0LL); // sums up a range. 0LL is starting value
//         int ans=INT_MAX;
//         while(s<=e){
//             int m=s+(e-s)/2;
//             if(num(weights,m)>days){
//                 s=m+1;
//             }else{
//                 ans=min(m,ans);
//                 e=m-1;
//             }
//         }
//         return ans;
//     }
// };