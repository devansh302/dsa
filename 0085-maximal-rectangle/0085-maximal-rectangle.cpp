//go level by leverl and solve like maximum area rectangle histogram like previous problem go row by row and consider different rectaangles from top to that level and successive rectangles then find the maximum area just like previous and find the maximum

//use a prefix coloumn array for the height of rectangles in each row,case
class Solution {
public:
    vector<int> pse(vector<int>& h){
        int n=h.size();
        vector<int> ans(n);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && h[st.top()]>=h[i]) st.pop();
            ans[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        return ans;
    }
    vector<int> nse(vector<int>& h){
        int n=h.size();
        vector<int> ans(n);
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && h[st.top()]>=h[i]) st.pop();
            ans[i]=st.empty()?n:st.top();
            st.push(i);
        }
        return ans;
    }
    int histogram(vector<int>& h){
        vector<int> l=pse(h);
        vector<int> r=nse(h);
        int maxi=0;
        for(int i=0;i<h.size();i++){
            maxi=max(maxi,h[i]*(r[i]-l[i]-1));
        }
        return maxi;
    }
    int maximalRectangle(vector<vector<char>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<vector<int>> pre(n,vector<int>(m,0));
        for(int j=0;j<m;j++){
            int sum=0;
            for(int i=0;i<n;i++){
                if(matrix[i][j]=='1') sum++;
                else sum=0;
                pre[i][j]=sum;
            }
        }
        int area=0;
        for(int i=0;i<n;i++){
            area=max(area,histogram(pre[i]));
        }
        return area;
    }
};