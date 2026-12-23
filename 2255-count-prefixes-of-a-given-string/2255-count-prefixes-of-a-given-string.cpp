class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int count{};
        int m=s.size();
        for(int i{};i<words.size();i++){
            int len=words[i].size();
            if(len<=m){
            bool prefix=true;
            for(int j{};j<len;j++){
                if(s[j] !=words[i][j]){
                    prefix=false;
                    break;
                }
            }
            if(prefix){
                count++;
            }
            }
        }
        return count;
    }
};