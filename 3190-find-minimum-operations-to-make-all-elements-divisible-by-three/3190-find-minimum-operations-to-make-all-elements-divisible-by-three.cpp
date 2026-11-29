class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int count{};
        int size=nums.size();
        for(int i{};i<size;i++){
            if((nums[i]+1)%3==0)
            count++;
            if((nums[i]-1)%3==0)
            count++;
            
        }
        return count;
    }
};