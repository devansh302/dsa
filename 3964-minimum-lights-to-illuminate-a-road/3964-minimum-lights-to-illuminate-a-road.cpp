
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1, 0);
        vector<int> hash(n, 0);
        for(int i=0; i<n; i++) {
            if(lights[i] > 0) {
                int s = max(0, i-lights[i]);
                int p = min(n-1, i+lights[i]);
                diff[s]++;
                diff[p+1]--;
            }
        }
        int sum = 0;
        for(int i=0; i<n; i++) {
            sum += diff[i];
            if(sum > 0) {
                hash[i] = 1;
            }
        }
        int ans = 0;
        for(int i=0; i<n; i++) {
            if(hash[i] == 0) {
                ans++;
                int pos = min(i+1, n-1);
                for(int j=max(0, pos-1); j<=min(n-1, pos+1); j++) {
                    hash[j] = 1;
                }
            }
        }
        return ans;
    }
};
