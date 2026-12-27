class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> bulbCount;
        vector<int> ans;
        for(int i : bulbs){
            if(bulbCount[i]>0) bulbCount[i]--;
            else bulbCount[i]++;
        }
        for(auto [key,value]: bulbCount){
            if(value==1) ans.push_back(key);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};