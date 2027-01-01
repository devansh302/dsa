class Solution {
public:
//ANSWER WILL BE iterate through each building and finmd the water it is holding and sum it up in the end
   int trap(vector<int>& height) {
    int n=height.size();
    vector<int> prefixmax;
    vector<int> suffixmax;
    int max=INT_MIN;
    int maxx=INT_MIN;

    for(int i=0;i<n;i++){
        if(height[i]>max){
            prefixmax.push_back(height[i]);
            max=height[i];
        }
        else{
            prefixmax.push_back(max);
        }
    }

    for(int i=n-1;i>=0;i--){
        if(height[i]>maxx){
            suffixmax.push_back(height[i]);
            maxx=height[i];
        }
        else{
            suffixmax.push_back(maxx);
        }
    }

    reverse(suffixmax.begin(),suffixmax.end());

    int total=0;

    for(int i=0;i<n;i++){
        int s=min(prefixmax[i],suffixmax[i])-height[i];
        total+=s;
    }

    return total;
};};