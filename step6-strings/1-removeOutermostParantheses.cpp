// class Solution {
// public:
//     string removeOuterParentheses(string s) {
//         string output="";
//         int counter=1;
//         for(int i=1;i<s.size();i++){
//             if(s[i]=='(') counter++;
//             else counter--;
//             if(counter<1){
//                 i++;
//                 counter=1;
//             }else{
//                 output+=s[i];
//             }
//         }
//         return output;
//     }
// };