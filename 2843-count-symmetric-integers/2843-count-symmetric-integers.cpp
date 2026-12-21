class Solution {
public:
    int countSymmetricIntegers(int low, int high) {
        int count{};
       for(int i = low; i <= high; i++) {
            string s = to_string(i);
            int n = s.size();
            if(n % 2 == 0){
            int half = n/2;
            int sumf = 0;
            int suml = 0;
            for(int j = 0; j<half; j++){
                sumf += s[j] - '0';
                suml += s[half + j] - '0';
            }
            if(sumf == suml){
                count++;
            }
            }
        }
        return count;
    }
};