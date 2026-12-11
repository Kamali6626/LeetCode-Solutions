class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int left{},right{1};
        vector<int>arr(nums.size());
        for(int i{};i<nums.size();i++){
            if(nums[i]>0){
            arr[left]=nums[i];
            left +=2;
            }
        }
        for(int i{};i<nums.size();i++){
            if(nums[i]<0){
            arr[right]=nums[i];
            right +=2;
            }
        }
        return arr;
    }
};