// TC : O(n)
// ASC : O(1)
// TSC : O(n)
class Solution {
public:
    bool isPalindrome(string s) {
        int l=0;
        int n=s.length();
        int r=n-1;
        while(l<r)
        {
            if(!isalnum(s[l]))
            {
                l++;
                continue;
            }
            if(!isalnum(s[r])) // to exclude the space move the pointer r to left and hit continue to skip that iteration
            {
                r--;
                continue;
            }
            if(tolower(s[l]) != tolower(s[r]))
            {
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
};
