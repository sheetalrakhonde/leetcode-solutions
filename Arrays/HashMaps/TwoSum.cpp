// Time complexity : O(n)
// Auxillary space complexity : O(n)
// Total Space complexity : O(n)
// Optimal solution

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++)
        {
            int req=target-nums[i];
            if(mp.find(req)!=mp.end())
            {
                return{req,i};
            }
            mp[nums[i]] = i;
        }
        return {};
    }
};

// Time complexity : O(n^2)
// Auxillary space complexity : O(1)
// Total Space complexity : O(1) as there are exactly two indices to be returned

/*class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        for (int l = 0; l < n - 1; l++) 
        {
            for (int r = l + 1; r < n; r++) 
            {
                if (nums[l] + nums[r] == target) 
                {
                    return {l, r};
                }
            }
        }
        return {};
    }
};*/

/*class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;
        for (int i = 0; i < nums.size(); i++) 
        {
            int req = target - nums[i];
            for (auto p : mp) 
            {
                if (p.second == req) 
                {
                    return {p.first, i};
                }
            }
            mp[i] = nums[i];
        }
        return {};
    }
};*/
