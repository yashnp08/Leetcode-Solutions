class Solution {
    public double findMaxAverage(int[] nums, int k) {
        int sum = 0;
        for (int i = 0; i < k; i++) {
            sum += nums[i];
        }

        int max_sum = sum;

        int starting_index = 0;
        int ending_index = k;
        while (ending_index < nums.length) {

            sum -= nums[starting_index];
            starting_index++;

            sum += nums[ending_index];
            ending_index++;

            max_sum = Math.max(max_sum, sum);
        }

        return (double) max_sum / k;

    }
}


