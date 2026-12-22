class Solution {
public:
    int minDeletion(string s, int k) {
         array<int, 26> freq{};
        for(int i = 0; i <s.size(); ++i){
            freq[s[i] - 'a']++;
        }
        int Count = 0;
        for(int i = 0; i < 26; ++i){
            if(freq[i] > 0){
                Count++;
            }
        }
        if(Count <= k){
            return 0;
        }
        sort(freq.begin(), freq.end());
        int Remove = Count - k;
        int dele = 0;
        for(int i = 0;i<26 &&Remove >0; ++i){
            if(freq[i] >0){
                dele += freq[i];
                Remove--;
            }
        }
        return dele;
    }
};