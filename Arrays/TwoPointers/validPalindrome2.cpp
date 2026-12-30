class Solution {
    bool verify(string s,int l, int r)
    {
        int n=s.length();
        while(l<r)
        {
            if(s[l]!=s[r])
            {
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
public:
    bool validPalindrome(string s) {
        int n=s.length();
        int l=0;
        int r=n-1;
        while(l<r)
        {
            if(s[l]!=s[r])
            {
                return verify(s,l+1,r) || verify(s,l,r-1);
            }
            l++;
            r--;
        }
        return true;
    }
};
