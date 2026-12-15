class Solution {
public:
    bool isAnagram(string s, string t) {
    //ig use a hashmap and save all letters from string s, and then check if all are found it string t
    //M1
    // sort(s.begin(),s.end());
    // sort(t.begin(),t.end());

    // return s==t;

    //M2
    unordered_map<char,int> yp;
    if(s.size()!=t.size()) return false;
    for(int i=0;i<s.size();i++)
    {
        yp[s[i]]++;//stores the freq of each letter
    }
    for(int j=0;j<t.size();j++)
    {
        if(yp[t[j]]==0) return false;
        else yp[t[j]]--;
    }
    return true;
    }
};
