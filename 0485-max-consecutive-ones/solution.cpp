class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {

    
   // int i=nums[0];
    // while(i=<nums-1)//why tf this not working btw can i use just = in while loop ?
    // {
    //     if(nums[i]==1) count++;
    // }   
    int count=0;
    int maxcount=0;

    for(int i=0;i<nums.size();i++)
    {
        if(nums[i]==1)
        {
            count++;
        maxcount=max(count,maxcount);
        } 

         else count=0;
   
    }
   
   return maxcount;
    }
};
