class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> yp;

        for(int i=0;i<nums.size();i++)
        {
            int compli=target-nums[i];
            if(yp.count(compli))
            {
                return{yp[compli],i};
            }

            yp[nums[i]]=i;
        }
        return {};
    }
};
