// Problem no: 560
// Time Complexity : O(n)
// Auxillary Space Complexity : O(n)
// Total Space Complexity : O(n)
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> map;
        map[0] = 1;
        int sum = 0;
        int count = 0;
        for (int num : nums) 
        {
            sum += num;
            if (map.find(sum - k) != map.end()) 
            {
                count += map[sum - k];
            }
            map[sum]++;
        }
        return count;
    }
};
