class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int n= nums.size();
        // for(int i=0;i<n;i++){
        //     for(int j=i+1;j<n;j++){
        //         if(nums[i]==nums[j]){
        //             return true;
        //         }
        //     }
        // }
        // return false;


        // unordered_set<int> a;
        // for(int i=0;i<n;i++){
        //     if(a.find(nums[i])!=a.end()){
        //         return true;
        //     }
        //     a.insert(nums[i]);
        // }
        // return false;



        unordered_set<int> st(nums.begin(), nums.end());

        return st.size() != n;
    }
};