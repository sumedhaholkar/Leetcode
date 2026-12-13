class Solution {
private:
    int digitsum(int n){
        int sum=0,rem;
        while(n!=0){
            rem=n%10;
            sum+=rem;
            n=n/10;
        }
        return sum;
    }
public:
    long long countPairs(vector<int>& nums, int d) {
        long long count=0;
        int s=nums.size();
        unordered_map<int, long long>mp;
        for(int j=0;j<s;j++){
            if(j>=d){
                int sum=digitsum(nums[j-d]);
                mp[sum]++;
            }
            int curr=digitsum(nums[j]);
            count+=mp[curr];
        }
        return count;
    }
};