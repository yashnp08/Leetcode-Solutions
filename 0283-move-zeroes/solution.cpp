class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        //M1
    // int read=0;// read and write are arrray indices
    // int write=0;

    // for(read=0;read<nums.size();read++)
    // {
    //     if(nums[read]!=0)
    //     {
    //         nums[write]=nums[read];
    //         write++;
    //     }//the write is just overwritting the nonzero on zero, we need to add back the zero at the end now
    // }

    // while(write<nums.size())
    // {
    //     nums[write]=0;
    //     write++;
    // }

//M2
    int write=0;
    for(int read=0;read<nums.size();read++)
    {
        if(nums[read]!=0)
        {
            swap(nums[write],nums[read]);
            write++;
        }
    }
   
    }
};
