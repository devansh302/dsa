class Solution {
public:
    void solve(string &num, int target, int index, long long sum, long long last, string exp, vector<string> &ans) {
        if (index==num.size()) {
            if (sum==target) {
                ans.push_back(exp);
            }
            return;
        }
        long long curr = 0;
        string s="";
        for (int i=index;i<num.size(); i++) {
            if (i >index &&num[index] == '0') {
                break;
            }
            curr = curr * 10 + (num[i] - '0');
            s += num[i];

            if (index == 0) {
                solve(num, target, i + 1, curr, curr, s, ans);
            } else {
                solve(num, target, i + 1, sum + curr, curr, exp + "+" + s, ans);
                solve(num, target, i + 1, sum - curr, -curr, exp + "-" + s, ans);
                solve(num, target, i + 1, sum - last + last * curr, last * curr, exp + "*" + s, ans);
            }
        }
    }
    vector<string> addOperators(string num, int target) {
        vector<string> ans;
        solve(num, target, 0, 0, 0, "", ans);
        return ans;
    }
};