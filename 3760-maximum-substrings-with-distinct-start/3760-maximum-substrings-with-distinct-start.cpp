class Solution {
public:
    int maxDistinct(string s) {
        unordered_set<char>result;
        for(int i=0;i<s.size();i++){
            result.insert(s[i]);
        }
        return result.size();
    }
};