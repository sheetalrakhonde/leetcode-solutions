// Optimal Solution
// Time Complexity : O(n)
// Auxillary Space complexity : O(1)
// Total Space complexity : O(n)
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy=prices[0];
        int maxp=0;
        for(int i=1;i<prices.size();i++)
        {
            buy=min(buy,prices[i]);
            maxp=max(maxp,prices[i]-buy);
        }
        return maxp;
    }
};


// Bruteforce solution 
// Time Complexity : O(n^2)
// Auxillary Space complexity : O(1)
// Total Space complexity : O(n)
/*class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int max1=0;
        for(int i=0;i<n;i++)
        {
            int sub=0;
            for(int j=i+1;j<n;j++)
            {
                if(prices[i]<prices[j])
                {
                    sub=prices[j]-prices[i];
                    max1=max(max1,sub);
                }
            }
        }
        return max1;
    }
};*/
