class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int i,c=1,n;
        n= nums.size();
        vector<int> p(n),s(n),a(n);
        for(i=0;i<n;i++)
        {
            p[i] = c;
            c = c*nums[i];
        }
        c=1;
        for(i=n-1;i>=0;i--)
        {
            s[i] = c;
            c = c*nums[i];
        }
        for(i=0;i<n;i++)
        {
            a[i]=s[i]*p[i];
        }
        return a;
    }
};
