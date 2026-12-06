class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        //idk how to write code, maybe take 2 pointers for 2 strings then merge into separate string one by one, if one string ends, add the remaining of other string then

    string result;
    int i=0;
    int j=0;
    int n=word1.size();
    int m=word2.size();

    while(i<n && j<m)
    {
        result+=word1[i];
        i++;
        result+=word2[j];
        j++;
    }

    while(i<n)
    {
        result+=word1[i];
        i++;
    }

    
    while(j<m)
    {
        result+=word2[j];
        j++;
    }
    return result;
    }
    
    
};
