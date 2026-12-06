class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        if(n<2)
        return {};
        vector<pair<long long,int>>value;
        for(int i=0;i<n;i++){
            value.push_back({nums[i],i});
        }
        sort(value.begin(),value.end());
        int l=0,r=n-1;
        while(l<r){
            long long sum=value[l].first+value[r].first;
            if(sum==target){
                return {value[l].second,value[r].second};
            }
            else if(sum<target)
            l++;
            else r--;
        }
        return {};
    }
};