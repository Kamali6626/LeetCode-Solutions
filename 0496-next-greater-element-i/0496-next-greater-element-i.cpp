class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans(nums1.size());
        for(int i{};i<nums1.size();i++){
            for(int j{};j<nums2.size();j++){
                if(nums1[i] == nums2[j]){
                    bool found = false;
                    for(int k =j+1;k<nums2.size();k++){
                        if(nums2[k]>nums2[j]){
                            ans[i]=nums2[k];
                            found=true;
                            break;
                        }
                    }
                    if(!found){
                        ans[i] = -1;
                    }
                    break;
                }
            }
        }
        return ans;
    }
};