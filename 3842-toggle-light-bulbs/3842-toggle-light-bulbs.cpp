class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> arr(101,0);
        vector<int> ans;

        for(auto i:bulbs) arr[i] = arr[i]==0?1:0;
        
        for(int i=0;i<arr.size();i++) if(arr[i]==1) ans.push_back(i);

        return ans;
    }
};