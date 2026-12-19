// class Solution {
// public:
//     bool searchMatrix(vector<vector<int>>& matrix, int target) {
//         int row=matrix.size();
//         int col=matrix[0].size();
//         int s=0,e=(row*col)-1;
//         while(s<=e){
//             int m=s+(e-s)/2;
//             if(matrix[m/col][m%col] == target){
//                 return true;
//             }
//             if(matrix[m/col][m%col] < target){
//                 s=m+1;
//             }else{
//                 e=m-1;
//             }
//         }
//         return false;
//     }
// };