// class Solution {
//     void create(string& digits, vector<string>& ans, string& ds, int digit, vector<string>& mp) {
//         if (ds.size() == digits.size()) {
//             ans.push_back(ds);
//             return;
//         }
//         for (char ch : mp[digits[digit] - '0']) {
//             ds.push_back(ch);
//             create(digits, ans, ds, digit + 1, mp);
//             ds.pop_back();
//         }
//     }
// public:
//     vector<string> letterCombinations(string digits) {
//         if (digits.empty()) return {};
//         vector<string> ans;
//         string ds;
//         vector<string> mp = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
//         create(digits, ans, ds, 0, mp);
//         return ans;
//     }
// };