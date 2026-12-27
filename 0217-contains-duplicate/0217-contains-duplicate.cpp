class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int> dup;
        for(int i : nums){
            if(dup[i]==1) return true;
            else dup[i]++;
            cout << dup[i];
        }
        return false;
    }
};