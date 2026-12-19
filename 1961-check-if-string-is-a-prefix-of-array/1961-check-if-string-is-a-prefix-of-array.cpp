class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string k ="";
        for(int i{};i<words.size();i++){
            k +=words[i];
            if(k==s){
                return true;
            }
        }
        return false;
    }
};