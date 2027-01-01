class Solution {
public:
    vector<int> findNSE(vector<int>& heights) {
        int n = heights.size();
        vector<int> nse(n);
        stack<int> st;

        for(int i = n - 1; i >= 0; i = i - 1){
            while(!st.empty() && heights[st.top()] >= heights[i]){
                st.pop();
            }

            if(st.empty()){
                nse[i] = n;
            }
            else{
                nse[i] = st.top();
            }

            st.push(i);
        }

        return nse;
    }

    vector<int> findPSE(vector<int>& heights) {
        int n = heights.size();
        vector<int> pse(n);
        stack<int> st;

        for(int i = 0; i < n; i = i + 1){
            while(!st.empty() && heights[st.top()] >= heights[i]){
                st.pop();
            }

            if(st.empty()){
                pse[i] = -1;
            }
            else{
                pse[i] = st.top();
            }

            st.push(i);
        }

        return pse;
    }

    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> nse = findNSE(heights);
        vector<int> pse = findPSE(heights);
        int maxi = 0;

        for(int i = 0; i < n; i = i + 1){
            int width = nse[i] - pse[i] - 1;
            int area = heights[i] * width;

            if(area > maxi){
                maxi = area;
            }
        }

        return maxi;
    }
};