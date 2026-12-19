// class Solution {
// public:
//     int maxDepth(string s) {
//         int max=0,count=0;
//         for(int i=0;i<s.size();i++){
//             switch(s[i]){
//                 case '(':{
//                     count++;
//                     if(count>max) max=count;
//                     break;
//                 }
//                 case ')':{
//                     count--;
//                     break;
//                 }
//             }
//         }
//         return max;
//     }
// };