class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        int count = 0;
        for (int i = 0; i < nums.size(); i++){
            if (nums[i] == 0){
                count++;
            }
        }
        int pount = 0;
        for(int i = 0; i < count; i++){
            if(nums[nums.size()-1-i] == 0){
                pount++;
            }
        }
        return count - pount;
    }
};