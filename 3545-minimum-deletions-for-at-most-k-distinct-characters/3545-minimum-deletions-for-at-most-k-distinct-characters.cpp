class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        set<char> r;
        int freq[26] = {0};

        for(int i = 0; i < n; i++) {
            r.insert(s[i]);
            freq[s[i] - 'a']++;
        }
        int distinct = r.size();
        if(distinct <= k) {
            return 0;
        }
        sort(freq, freq + 26);
        int count = 0;
        int remove = distinct - k;

        for(int i = 0; i < 26 && remove > 0; i++) {
            if(freq[i] > 0) {
                count += freq[i];
                remove--;
            }
        }
        return count;
    }
};