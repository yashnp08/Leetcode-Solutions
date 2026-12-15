class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        //idk how to write code, maybe take 2 pointers for 2 strings then merge into separate string one by one, if one string ends, add the remaining of other string then

    string result;
    int i=0;
    int j=0;
  

    while(i<word1.size() && j<word2.size())
    {
        result+=word1[i];
        i++;
        result+=word2[j];
        j++;
    }

    while(i<word1.size())
    {
        result+=word1[i];
        i++;
    }

    
    while(j<word2.size())
    {
        result+=word2[j];
        j++;
    }
    return result;
    }
    
    
};
