class Solution {
public:
    int majorityElement(vector<int>& nums) {

    unordered_map<int,int> yp;
    for(int i=0;i<nums.size();i++)
    {
        //int y=++yp[nums[i]];//creating another var took too much time complexity
        yp[nums[i]]++;
        if (yp[nums[i]]>nums.size()/2)
        {
            return nums[i];
        }
        
    }   
    return 0;   
    }
};
