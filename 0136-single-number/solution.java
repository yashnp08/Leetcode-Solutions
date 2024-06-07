class Solution {
    public int singleNumber(int[] nums) {
        Set<Integer> set=new HashSet();
        for(int i=0;i<nums.length;i++){
            if(set.contains(nums[i])){
                set.remove(nums[i]);
            }
            else{
                set.add(nums[i]);
            }
        }
        int a=0;
        for(int i : set){
            a=i;
        }
        return a;


        }
       
        
    }

    
