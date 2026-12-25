class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int> mp;
        int i,n,j;
        n = nums.size();
        for(i=0;i<n;i++)
        {
            mp[nums[i]] = target - nums[i];
        }
        i=0;
        j=1;
        while(j!=n)
        {

            if(mp[nums[i]] == nums[j])
            {
                return {i,j};
            }
            
            if(j == n-1)
            {
                i++;
                j = i;
            }
            j++;

        }
        return {};
    }
};
