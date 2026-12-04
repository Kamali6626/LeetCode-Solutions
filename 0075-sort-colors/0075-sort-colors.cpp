class Solution {
public:
    void sortColors(vector<int>& nums) {
        int size=nums.size();
        for(int i{};i<size;i++){
            for(int j{i+1};j<size;j++){
                if(nums[i]>nums[j]){
                    int temp=nums[j];
                    nums[j]=nums[i];
                    nums[i]=temp;
                }
            }
        }
    }
};