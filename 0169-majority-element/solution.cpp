class Solution {
public:
    int majorityElement(vector<int>& nums) {
//m1
    // unordered_map<int,int> yp;
    // for(int i=0;i<nums.size();i++)
    // {
    //     //int y=++yp[nums[i]];
    //     yp[nums[i]]++;
    //     if (yp[nums[i]]>nums.size()/2)
    //     {
    //         return nums[i];
    //     }
        
    // }   
    // return 0;   

    //m2

    sort(nums.begin(),nums.end());
    return nums[nums.size()/2];
    }
};
