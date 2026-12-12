class Solution {
public:
    int missingNumber(vector<int>& nums) {
    unordered_map<int,int> yp;
    int i=0;
    for( i=0;i<nums.size();i++)
    {
        yp[nums[i]]=i;
    }
    i=0;
    while(i<=nums.size())
    {
        if(!yp.count(i)) return i;
        i++;
    }
        return -1;
    }
};
