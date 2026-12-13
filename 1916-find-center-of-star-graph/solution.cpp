class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        //M1
    //  int n = edges.size() + 1;
    //     vector<int> degree(n+1, 0);

    //     for(int i = 0; i < edges.size(); i++)
    //     {
    //         int u = edges[i][0];
    //         int v = edges[i][1];

    //         degree[u]++;
    //         degree[v]++;
    //     }

    //     for(int i = 1; i <= n; i++)
    //     {
    //         if(degree[i] == n-1)
    //         {
    //             return i;
    //         }
    //     }

    //     return -1;    

    //M2
     int a=edges[0][0];
     int b = edges[0][1];

        if(a == edges[1][0] || a == edges[1][1])
        {
            return a;
        }
        else
        {
            return b;
        }
    }
};
