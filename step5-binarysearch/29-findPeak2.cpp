// class Solution {
//     int find(vector<vector<int>>& mat, int m) {
//         int maxele = INT_MIN;
//         int maxindex = 0;

//         for(int i = 0; i < mat.size(); i++) {
//             if(mat[i][m] >= maxele) {
//                 maxele = mat[i][m];
//                 maxindex = i;
//             }
//         }

//         return maxindex;
//     }

// public:
//     vector<int> findPeakGrid(vector<vector<int>>& mat) {
//         int s = 0, e = mat[0].size()-1;

//         while(s <= e) {
//             int m = s + (e-s)/2;
//             int row = find(mat, m);

//             int left = (m > 0) ? mat[row][m-1] : -1;
//             int right = (m < mat[0].size()-1) ? mat[row][m+1] : -1;

//             if(mat[row][m] > left && mat[row][m] > right)
//                 return {row, m};

//             else if(mat[row][m] < left)
//                 e = m-1;

//             else
//                 s = m+1;
//         }

//         return {};
//     }
// };