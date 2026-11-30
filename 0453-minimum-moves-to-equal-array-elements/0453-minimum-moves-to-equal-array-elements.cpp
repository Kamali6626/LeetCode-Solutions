class Solution {
public:
    int minMoves(vector<int>& nums) {
        int size=nums.size();
        int sum{};
        int min=INT_MAX;
        for(int i{};i<size;i++){
            if(nums[i]<min)
            min=nums[i];
        }
        for(int i{};i<size;i++){
            sum+=(nums[i]-min);
        }
        return sum;
    }
};