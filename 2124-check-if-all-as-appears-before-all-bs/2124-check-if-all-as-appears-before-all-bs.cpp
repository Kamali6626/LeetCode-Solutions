class Solution {
public:
    bool checkString(string s) {
        int n=s.length();
        if(n==1){
            return true;
        }
        for(int i{};i<n-1;i++){
            if(s[i]== 'b' && s[i+1]=='a'){
                return false;
            }
        }
        return true;
    }
};