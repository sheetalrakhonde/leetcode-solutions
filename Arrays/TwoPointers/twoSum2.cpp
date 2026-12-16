// time complexity : O(n)
// Auxillary Space complexity : O(1)
// total Space Compexity : O(n)
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n=numbers.size();
        int l=0;
        int r=n-1;
        int sum=0;
        while(l<r)
        {
            sum=numbers[l]+numbers[r];
            if(sum==target)
            {
                return {l+1,r+1};
            }
            if(sum<target)
            {
                l++;
            }
            else
            {
                r--;
            }
        }
        return {};
    }
};
