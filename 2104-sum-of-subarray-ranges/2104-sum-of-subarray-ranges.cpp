class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long sum{};
        for(int i=0;i<n;i++){
          int start=nums[i];
          int end=nums[i];
          for(int j{i};j<n;j++){
            start = min(start, nums[j]);
            end = max(end, nums[j]);
            sum +=end-start;
          }
        }
        return sum;
    }
};