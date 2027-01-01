// Time Complexity : O(n+m)  as size of both arrays can be different
// Auxillary Space Complexity : O(n)
// Total Space Complexity : O(n)
class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        int n=nums2.size();
        //unordered_set<int>ans;
        vector<int> ans;
        unordered_set<int> res(nums1.begin(),nums1.end());
        for(int i=0;i<n;i++)
        {
            if(res.count(nums2[i]))
            {
                ans.push_back(nums2[i]);
                res.erase(nums2[i]);
            }
        }
        //vector<int>arr(ans.begin(),ans.end());
        return ans;
   }
};
