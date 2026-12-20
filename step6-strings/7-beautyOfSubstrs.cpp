// class Solution {
//     int findBeauty(string &s, vector<int> &hash){
//         int cmax=1,cmin=INT_MAX;
//         for(int x=0;x<26;x++){
//             if(hash[x]>cmax) cmax=hash[x];
//             if(hash[x]!=0 && hash[x]<cmin) cmin=hash[x];
//         }
//         return cmax-cmin;
//     }
// public:
//     int beautySum(string s) {
//         int n=s.size();
//         int ans=0;
//         for(int i=0;i<n;i++){
//             vector<int> hash(26,0);
//             for(int j=i;j<n;j++){
//                 hash[s[j]-'a']++;
//                 ans+=findBeauty(s,hash);
//             }
//         }
//         return ans;
//     }
// };