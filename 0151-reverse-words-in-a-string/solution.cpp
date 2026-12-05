class Solution {
public:
    string reverseWords(string& s) {
        reverse(s.begin(),s.end());

        int n=s.size();
        int read=0;
        int write=0;

        while(read<n)
        {
            while(read<n && s[read]==' ')
            {
                read ++;
            }

            if(read==n) break;
            if(write>0)
            {
                s[write]=' ';
                write++;
            }

            int wordstart=write;

            while(read<n && s[read]!=' ')
            {
                s[write++]=s[read++];
            }

            reverse(s.begin()+ wordstart, s.begin()+write);
        }
        s.resize(write);
        return s;
    }
    
};
