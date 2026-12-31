
//brute force is to iterate through all the possible subarrays and keeping in hand the maximum and minimum of each subarray and returning the difference of each individually to the answer array

//optimal is to observe that answer is difference of sum of sabarray maximums and sum of subarray minimums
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
vector<int> nge(vector<int> &arr){
    int n=arr.size();
    vector<int> nge(n,n);
stack<int> st;
for(int i=n-1;i>=0;i--){
    while(!st.empty() && arr[st.top()]<=arr[i]){
st.pop();
    }
if(!st.empty()){
    nge[i]=st.top();
}
st.push(i);
}
return nge;
}
vector<int> pge(vector<int> &arr){
    int n=arr.size();
    vector<int> pge(n,-1);
stack<int> st;
for(int i=0;i<n;i++){
    while(!st.empty() && arr[st.top()]<arr[i]){
st.pop();
    }
if(!st.empty()){
    pge[i]=st.top();
}
st.push(i);
}
return pge;
}
public:
    long long subArrayRanges(vector<int>& nums) {
    int n=nums.size();
    vector<int> nextSmall=nse(nums);
    vector<int> prevSmall=pse(nums);
    vector<int> nextGreat=nge(nums);
    vector<int> prevGreat=pge(nums);
    long long ans=0;
for(int i=0;i<n;i++){
    long long maxCount=(long long)(i-prevGreat[i])*(nextGreat[i]-i);
    long long minCount=(long long)(i-prevSmall[i])*(nextSmall[i]-i);
    ans+=(maxCount-minCount)*nums[i];
}
return ans;
    }
};
