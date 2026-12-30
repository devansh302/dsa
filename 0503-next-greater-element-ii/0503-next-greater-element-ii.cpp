
class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        stack<int> st;
        vector<int> ans;
        int n=nums.size();
        for(int i=2*n-1;i>=0;i--){
            int index=i%n;
            while(!st.empty() && st.top()<=nums[index]){
                st.pop();
            }
            if(i<n){
                if(st.empty()){
                    ans.push_back(-1);
                }
                else if(!st.empty()){
                    ans.push_back(st.top());
                }
            }
            st.push(nums[index]);
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
