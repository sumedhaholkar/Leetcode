class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int prefixsum=0,count=0;
        mp[0]=1;
        for(int i=0;i<nums.size();i++){
            prefixsum+=nums[i];
            int rem=((prefixsum%k)+k)%k;
            count+=mp[rem];
            mp[rem]++;
        }
        return count;
    }
};