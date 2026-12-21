class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {

    // for(int i=m;i<nums1.size();i++)
    // {
    //     for(int j=0;j<nums2.size();j++)// do not take nested loop bcoz for every value of i , j would perform 3 iterations which is not what we want.
    //     {
    //         nums1[i]=nums2[j];
    //         sort(nums1.begin(),nums1.end());
    //     }
    // }
    //m1
    vector<int> temp;
    int i=0;
    int j=0;

    while(i<m && j<n)
    {
        if(nums1[i]<nums2[j])
        {
            temp.push_back(nums1[i]);
            i++;
        } 

        else
        {
            temp.push_back(nums2[j]);
            j++;
        }
    }

    while(i<m)
    {
        temp.push_back(nums1[i]);
        i++;
    }
    while(j<n)
    {
        temp.push_back(nums2[j]);
        j++;
    }
   nums1=temp;

    //m2
    //  int j=0;

    //  for(int i=m;i<nums1.size();i++)
    //  {
    //     nums1[i]=nums2[j];
    //     j++;
    //  }

 }   //  sort(nums1.begin(),nums1.end());
    // }
};
