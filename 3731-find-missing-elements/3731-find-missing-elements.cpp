class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int> ans;
        int mn = nums[0];
        int mx = nums[0];
        for(int i=0;i<nums.size();i++){
            mn = min(mn, nums[i]);
            mx = max(mx,nums[i]);
        }
      for(int x = mn; x <= mx; ++x){
            bool found = false;
            for(int i = 0; i<nums.size(); ++i){
                if(nums[i] == x){
                    found = true;
                    break;
                }
            }
            if(!found){
                ans.push_back(x);
            }
      }
        return ans;
    }
};