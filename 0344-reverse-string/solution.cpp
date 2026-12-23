class Solution {
public:
    void reverseString(vector<char>& s) {
    //m1   //reverse(s.begin(),s.end()); 

    //m2
    //    int i=0;
    //    int j=s.size()-1;
       
    //    for(i=0;i<s.size()/2;i++)
    //    {
    //         swap(s[i],s[j]);
    //         j--;
    //    }


    //m3(just expanded the swap fn used in m2)
    int i=0;
    int j=s.size()-1;
    //int temp;

    for(i=0;i<s.size()/2;i++)
    {
        int temp=s[i];
        s[i]=s[j];
        s[j]=temp;
       j--;
    }
   
    }
};
