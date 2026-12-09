class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        //count the no of distinct elements ie k

        int k=1;
        int i=1;//i is pointer to first elements of nums
        while(i<nums.size())
        {
            if(nums[i]!=nums[i-1])
            {
                nums[k]=nums[i];
                k++;
                i++;
            } 
            else i++;// so basically i goees ahead and sees which values are unique and k changes the value at its own position by copying the value found by i.
        }
        return k;
    }
};
