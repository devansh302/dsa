
class Solution {
public:
    int findLHS(vector<int>& nums) {
        if(nums.size() <= 1) return 0;

        sort(nums.begin(), nums.end());

        int count = 0;
        int l = 0;
        int r = 1;

        while(r < nums.size()) {
            if(nums[r] - nums[l] == 1) {
                count = max(count, r-l+1);
                r++;
            }
            else if(nums[r] - nums[l] > 1) {
                l++;
            }
            else {
                r++;
            }
        }

        return count;
    }
};
