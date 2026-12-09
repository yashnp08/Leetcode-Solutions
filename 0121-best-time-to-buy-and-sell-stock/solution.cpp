class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int i=1;
        int minprice=prices[0];
        int maxprofit=0;
        while(i<prices.size())
       // for(int i=1;i<prices.size();i++) //can also use this if u comment out int i=1 and while loop
        {
           minprice=min(prices[i],minprice);
       int profit=prices[i]-minprice;
        maxprofit=max(maxprofit,profit);
        i++;
        }
        

        return maxprofit;
        
    }
};
