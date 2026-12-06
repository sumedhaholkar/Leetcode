class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int>freq;
        for(int x:nums){
            freq[x]++;
        }
        bool ans=false;
        for(auto it:freq){
            if(it.second>1)
            ans=true;
        }
        return ans;
    }
};