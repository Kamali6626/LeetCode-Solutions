class Solution {
public:
    char findTheDifference(string s, string t) {
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());
        int n=s.size();
        char d;
        for(int i{};i<n+1;i++){
            if(s[i] != t[i]){
                d= t[i];
                break;
            }
        }
        return d;
    }
};