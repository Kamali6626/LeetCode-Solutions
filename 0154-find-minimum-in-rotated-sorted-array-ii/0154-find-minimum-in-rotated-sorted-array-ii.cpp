class Solution {
public:
    int findMin(vector<int>& nums) {
        int size=nums.size();
        int min=nums[0];
        for(int i{};i<size;i++){
            if(min>nums[i]){
                min=nums[i];
            }
        }
        return min;
    }
};