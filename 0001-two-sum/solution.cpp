class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //so shd i create another vector that would just hold the indices

        vector<int> temp;
        //ig i need to add every possible combination
        for(int i=0;i<nums.size()-1;i++)
        {
            for(int j=i+1;j<nums.size();j++)
            {
                if(nums[i]+nums[j]==target)
                 {
                 temp.push_back(i);
                 temp.push_back(j);
                }
            }
            //if(nums[i]+nums[i+1]==target)
           
           
        }
        return temp;
    }
};
