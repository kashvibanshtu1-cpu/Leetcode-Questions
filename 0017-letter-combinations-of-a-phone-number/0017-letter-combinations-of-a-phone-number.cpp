class Solution {
public:
    void comb(string digits, vector<string>& dial, string temp,
              vector<string>& ans, int i) {
        if (i == digits.size()) {
            ans.push_back(temp);
            return;
        }
        string ch = dial[digits[i] - '0'];
        for (int k = 0; k < ch.size(); k++) {
            temp.push_back(ch[k]);
            comb(digits, dial, temp, ans, i + 1);
            temp.pop_back();
        }
        return;
    }
    vector<string> letterCombinations(string digits) {
        vector<string> dial = {
            "",     // 0
            "",     // 1
            "abc",  // 2
            "def",  // 3
            "ghi",  // 4
            "jkl",  // 5
            "mno",  // 6
            "pqrs", // 7
            "tuv",  // 8
            "wxyz"  // 9
        };
        string temp = "";
        vector<string> ans;
        comb(digits, dial, temp, ans, 0);
        return ans;
    }
};