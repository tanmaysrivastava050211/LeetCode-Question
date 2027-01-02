class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> strfreq;
        int freq=1;
        for(int i=0; i<arr.size(); i++){
            strfreq[arr[i]]++;
        }
        for(int i=0;i<arr.size();i++){
            if(strfreq[arr[i]]==1){
                if(k==freq){
                    return arr[i];
                }
                freq++;
            }
        }
        return "";
    }
};