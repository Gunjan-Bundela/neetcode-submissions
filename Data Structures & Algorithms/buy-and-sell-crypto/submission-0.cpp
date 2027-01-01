class Solution {
public:
    int maxProfit(vector<int>& price) {

        int lowprice = price[0];
        int bestprofit = 0;
        int currprofit = 0;

        for(int i=0; i<price.size(); i++){
            if(price[i]<lowprice){
                lowprice = price[i];
            }

            currprofit = price[i] - lowprice;
            bestprofit = max(bestprofit, currprofit);
        }

        return bestprofit;
        
    }
};
