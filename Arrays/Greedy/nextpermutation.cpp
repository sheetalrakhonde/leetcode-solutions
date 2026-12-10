/*
// Bruteforce Solution

// Time complexity : O(nxn!)
// Total Space complexity : O(nxn!)
// Auxillary space complexity : O(nxn!)


class Solution {
public:
    void nextPermutation(vector<int>& nums) {

        // Save original array
        vector<int> original = nums;
        vector<vector<int>> perms;

        // Generate permutations in sorted order
        sort(nums.begin(), nums.end());

        do 
        {
            perms.push_back(nums);

        } while (next_permutation(nums.begin(), nums.end()));

        // Find original permutation
        for (int i = 0; i < perms.size(); i++) 
        {

            if (perms[i] == original) 
            {

                // Get next permutation
                if (i + 1 < perms.size()) // to avoid out of bound index
                {  
                    nums = perms[i + 1];  // storing next permutaion in nums
                }

                // If last permutation, return smallest
                else 
                {
                    nums = perms[0];
                }

                return;
            }
        }
    }
};*/

// Valid in place solution
// Time complexity : O(n)
// Total Space complexity : O(n)
// Auxillary space complexity : O(1)
class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int i = n - 2;

        // Step 1: Find the pivot
        while (i >= 0 && nums[i] >= nums[i + 1]) {
            i--;
        }

        // Step 2: Find the next greater element and swap
        if (i >= 0) {
            int j = n - 1;

            while (nums[j] <= nums[i]) {
                j--;
            }

            swap(nums[i], nums[j]);
        }

        // Step 3: Reverse the suffix
        reverse(nums.begin() + i + 1, nums.end());
    }
};
