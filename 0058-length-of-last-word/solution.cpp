class Solution {
public:
    int lengthOfLastWord(string s) {
       //i am trying to direclty take i and reach the last letter of the last word, and then iterating backwards to reach the first space, so i know the starting of the last word, then idk what to do lol

       int n=s.size();
       int i=n-1;
       int count=0;

       while(i<n && s[i]==' ') i--;
       while(i>=0 && s[i]!=' ')
       {
            count++;
            i--;
       }
       return count;
    }
};
