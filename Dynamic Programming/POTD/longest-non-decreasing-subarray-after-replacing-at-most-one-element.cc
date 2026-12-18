//TC:O(N) SC:O(N)
class Solution {
public:
    int longestSubarray(vector<int>& nums) 
    {
        int n = nums.size();
        if(n == 0)
            return 0;
        vector<int> left(n,1);
        vector<int> right(n,1);

        for(int i=1;i<n;i++)
        {
            if(nums[i-1] <= nums[i])
            {
                left[i] = left[i-1] + 1;
            }
        }
        for(int j=n-2;j>=0;j--)
        {
            if(nums[j] <= nums[j+1])
            {
                right[j] = right[j+1] + 1;
            }
        }
        int maxlen = 1;
        for(int i=0;i<n;i++)
        {
            maxlen = max(maxlen,left[i]);
            if(i > 0)
            {
                maxlen = max(maxlen,left[i-1]+1);
            }
            if(i+1 < n)
            {
                maxlen = max(maxlen,right[i+1]+1);
            }
            if(i>0 && i+1<n && nums[i-1] <= nums[i+1])
            {
                maxlen = max(maxlen,left[i-1] + 1 + right[i+1]);
            }
        }
        return maxlen;
    }
};
