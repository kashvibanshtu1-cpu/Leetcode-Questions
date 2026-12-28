class Solution {
public:
    void generateCombinations(int n, vector<string>& result,
                              string& current, int openCount,
                              int closeCount) {

        if (openCount == n && closeCount == n) {
            result.push_back(current);
            return;
        }

        if (openCount < n) {
            current.push_back('(');
            generateCombinations(n, result, current, openCount + 1, closeCount);
            current.pop_back();
        }

        if (closeCount < openCount) {
            current.push_back(')');
            generateCombinations(n, result, current, openCount, closeCount + 1);
            current.pop_back();
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> result;
        string current;

        generateCombinations(n, result, current, 0, 0);

        return result;
    }
};