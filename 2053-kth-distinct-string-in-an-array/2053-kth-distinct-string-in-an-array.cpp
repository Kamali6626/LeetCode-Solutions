class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> ans;
        if (k <= 0) return "";
        for(int i{};i<arr.size();i++){
            bool check =true;
            for(int j{};j<arr.size();j++){
                if(i !=j && arr[i]==arr[j]){
                    check=false; 
                    break;
                }
            }
            if(check){
              ans.push_back(arr[i]);
            }
        }
        if(k<=ans.size()){
            return ans[k-1];
        }
        return "";
    }
};