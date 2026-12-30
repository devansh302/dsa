
class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> ans(nums.size());
        int n=nums.size();
        for(int i=0;i<n;i++){
            ans[i]=nums[i];
        }
        sort(nums.begin(),nums.end());
        unordered_map<int,int> mpp;
        for(int i=n-1;i>=0;i--){
            mpp[nums[i]]=i;
        }
        for(int i=0;i<n;i++){
            ans[i]=mpp[ans[i]];
        }
        return ans;
    }
};
