class Solution {
    public int maxSubArray(int[] nums) {
    int max_till_now=nums[0];
    int cur_max=nums[0];
    int n=nums.length;
    for(int i=1;i<n;i++){
        cur_max=Math.max(nums[i],nums[i]+cur_max);
        max_till_now=Math.max(cur_max,max_till_now);


    }
        return max_till_now;
    }
}
