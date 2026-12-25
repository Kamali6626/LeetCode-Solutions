class Solution {
public:
    string reverseOnlyLetters(string s) {
       int start = 0;
        int end =(s.size()) - 1;
        while (start<end) {
            char first = s[start];
            char last = s[end];
            bool isFast = (first >= 'a' && first <= 'z') || (first >= 'A' && first <= 'Z');
            bool isLast = (last >= 'a' && last <= 'z') || (last >= 'A' && last <= 'Z');
            if (!isFast) {
                start++;
            } else if (!isLast) {
                end--;
            } else {
                char temp = s[start];
                s[start] = s[end];
                s[end] = temp;
                start++;
                end--;
            }
        }
        return s; 
    }
};