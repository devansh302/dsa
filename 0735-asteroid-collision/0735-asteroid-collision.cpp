class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        int n=asteroids.size();
        for(int i=0;i<n;i++){
            if(st.empty())st.push(asteroids[i]);
            else if(asteroids[i]<0&&st.top()>0){
                while(!st.empty()&&st.top()>0&&abs(asteroids[i])>st.top()){
                    st.pop();
                }
                if(st.empty()||st.top()<0){
                    st.push(asteroids[i]);
                }
                else if(abs(asteroids[i])==st.top()){
                    st.pop();
                }
            }
            else{
                st.push(asteroids[i]);
            }
        }
        vector<int> ans(st.size());
        for(int i=ans.size()-1;i>=0;i--){
            ans[i]=st.top();
            st.pop();
        }
        return ans;
    }
};