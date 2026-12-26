class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>result;
        int n = bulbs.size();
        int count = 1;
        sort(bulbs.begin(),bulbs.end());
        for(int i=0;i<n-1;i++){
            if(bulbs[i+1]==bulbs[i]){
                count++;
            }
            else{
                if(count & 1){
                    result.push_back(bulbs[i]);
                }
                count = 1;
            }
        }
        if(count & 1){
            result.push_back(bulbs[n-1]);
        }
        return result;
    }
};