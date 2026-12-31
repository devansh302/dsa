    //brute is to iteraste through every subarray formuing all opf them using double loop and find the minimums and p[ushing them one by one
    
    //optimal is to for each element find the previous smaller element and next smaller element and accordingly the subarrays will be form with that particulasr element as the smalles element ion those subarrays which wil be simply from left multipluied by right that will be all the possivble configuratyions


class Solution {
vector<int> nse(vector<int> &arr){
    int n=arr.size();
    vector<int> nse(n,n);
stack<int> st;
for(int i=n-1;i>=0;i--){
    while(!st.empty() && arr[st.top()]>=arr[i]){
st.pop();
    }
if(!st.empty()){
    nse[i]=st.top();
}
st.push(i);
}
return nse;
}
vector<int> pse(vector<int> &arr){
    int n=arr.size();
    vector<int> pse(n,-1);
stack<int> st;
for(int i=0;i<n;i++){
    while(!st.empty() && arr[st.top()]>arr[i]){
st.pop();
    }
if(!st.empty()){
    pse[i]=st.top();
}
st.push(i);
}
return pse;
}
public:
    int sumSubarrayMins(vector<int>& arr) {
    int n=arr.size();
    vector<int> next=nse(arr);
    vector<int> prev=pse(arr);
    int mod=1e9+7;
    long long ans=0;
for(int i=0;i<n;i++){
    long long left=i-prev[i];
    long long right=next[i]-i;
    long long count=left*right;
    ans=(ans+count*arr[i])%mod;
}
return ans;
    }
};