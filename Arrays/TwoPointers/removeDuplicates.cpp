// Time Complexity : O(n)
// Auxillary Space Complexity :O(1)
// Total Space Complexity : O(n)

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n=nums.size();
        if(n==0)
        {
            return 0;
        }
        int k=0;
        for(int i=1;i<n;i++)
        {
            if(nums[k]==nums[i])
            {
                continue;
            }
            else
            {
                k++;
                nums[k]=nums[i];
            }
        }
        return k+1;
    }
};
