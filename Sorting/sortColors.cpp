// Time Complexity : O(n^2)
// Auxillary Space complexity : O(1)
// Total Space Complexity : O(n)
/*class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size();
        int key,j;
        for(int i=1;i<n;i++) //represnts unsorted portion of array
        {
            key=nums[i];
            for(j=i-1;j>=0 && nums[j]>key;j--) // finds suitable position (in sorted array) for an element and places it into that position using below 2 statements... 
            {
                nums[j+1]=nums[j];
            }
            nums[j+1]=key;
        }
    }
};*/
// Time Complexity : O(n)
// Auxillary Space complexity : O(1)
// Total Space Complexity : O(n)
// Optimal Solution

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size();
        int low=0;
        int mid=0;
        int high=n-1;
        while(mid<=high)
        {
            if(nums[mid]==0)
            {
                swap(nums[mid],nums[low]);
                mid++;
                low++;
            }
            else if(nums[mid]==1)
            {
                mid++;
            }
            else
            {
                swap(nums[mid],nums[high]);
                high--;
            }
        }
    }
};
