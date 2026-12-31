class Solution {
public:

//iterate from start to end we want the answer to be smallest so push in stack one by one whenever the incoming element is smaller than the top of stack we pop the stackl such that the bigger element bigger k elements are removed;
   
    string removeKdigits(string num, int k) {
        stack<char> st;
        int n=num.size();
        for(int i=0;i<n;i++){
            while(!st.empty() && st.top()>num[i] && k>0){
                st.pop();
                k=k-1;
            }
            st.push(num[i]);
        }
        while(!st.empty() && k>0){
            st.pop();
            k=k-1;
        }
        string s;
        while(!st.empty()){
            s.push_back(st.top());
            st.pop();
        }
        while(!s.empty() && s.back()=='0'){
            s.pop_back();
        }
        reverse(s.begin(),s.end());
        if(s.empty()){
            return "0";
        }
        return s;
    }
};