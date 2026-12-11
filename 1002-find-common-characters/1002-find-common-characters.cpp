class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        vector<string> ans;
        for(char ch = 'a'; ch <= 'z'; ch++) {
            int mini = 100;
            for(int i = 0; i < words.size(); i++) {
                int count = 0;
                for(int j = 0; j < words[i].size(); j++) {
                    if(words[i][j] == ch) {
                        count++;
                    }
                }
                mini = min(mini, count);
            }
            for(int k = 0; k < mini; k++) {
                ans.push_back(string(1, ch));
            }
        }
        return ans;
    }
};