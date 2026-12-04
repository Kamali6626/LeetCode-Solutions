class Solution {
public:
    int firstMatchingIndex(string s) {
        int size=s.length();
        for(int i{};i<size;i++){
            if(s[i]==s[size-i-1]){
                return i;
            }
        }
        return -1;
    }
};