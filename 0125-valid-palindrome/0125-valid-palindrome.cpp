class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.size() - 1;
        while(left < right) {
            if(!isalnum(s[left])) {//checking string is alphabet or numer
                left++;
            }
            else if(!isalnum(s[right])) {
                right--;
            }
            else if(tolower(s[left]) != tolower(s[right])) {//converting lowercase to uppercase
                return false;
            }
            else {
                left++;
                right--;
            }
        }
        return true;
    }
};