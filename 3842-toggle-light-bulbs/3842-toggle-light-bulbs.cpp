class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> hash(101,0);       
        int n=bulbs.size();
        for(int i=0;i<n;i++){
            hash[bulbs[i]]++;          
        }
        vector<int> ans;
        int s=hash.size();
        for(int i=0;i<s;i++){
            if(hash[i]%2!=0)ans.push_back(i);
        }
    return ans;}
};