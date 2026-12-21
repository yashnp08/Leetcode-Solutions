class Solution {
public:
    int missingNumber(vector<int>& nums) {
        //m1
    // unordered_map<int,int> yp;
    // int i=0;
    // for( i=0;i<nums.size();i++)
    // {
    //     yp[nums[i]]=i;
    // }
    // i=0;
    // while(i<=nums.size())
    // {
    //     if(!yp.count(i)) return i;
    //     i++;
    // }
    //     return -1;

    //m2

    // unordered_set<int> yp;

    // for(int i=0;i<nums.size();i++)
    // {
    //     yp.insert(nums[i]);
    // }

    // for(int i=0;i<=nums.size();i++)
    // {
    //     if(!yp.count(i)) return i;
    // }
    // return -1;

    //m2
    int n=nums.size();
    int sum=0;
    int expected=n*(n+1)/2;

    for(int i=0;i<n;i++)
    {
        sum+=nums[i];
    }
    return expected-sum;
    }
};
