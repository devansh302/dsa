class Solution {
public:
    int largestInteger(int n, int s) {
        int ans = 0;

        if (9 * n < s) return -1;
        if (s == 0) return 0;

        for (int i = n - 1; i >= 0; i--) {
            if (s >= 9) {
                int a = 9 * pow(10, i);
                ans += a;
                s -= 9;
            }
            else {
                int b = s * pow(10, i);
                ans += b;
                s = 0;
                break;
            }
        }

        return ans;
    }
};