class Solution {
public:
    int maxProfit(vector<int>& prices) {
   int buy=INT_MAX;
   int pro=0;
   for(int x:prices){
    buy=min(buy,x);
    pro=max(pro,x-buy);
   }
   return pro;


        
    }
};