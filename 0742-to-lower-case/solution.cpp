class Solution {
public:
    string toLowerCase(string s) {
        //my initial thought is like if the ASCII value of any index falls in the range of the Ascii value of the capital letters(65-90), convert them to ascii values of small letters(97-122) by adding 32 , but idk how to do it and it may not be the most efficient one too,,,
        // just use the toLowerCase inbuilt fn lil bro
    for(int i=0;i<s.size();i++)
    {
        s[i]=tolower(s[i]);
    }
        return s;
    }
};
