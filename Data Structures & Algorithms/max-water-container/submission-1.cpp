class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
       int i=0, j=n-1, maxarea=INT_MIN, area;

       while(i<j){
        area = (j-i)*min(heights[j], heights[i]);
        maxarea = max(area, maxarea);
        
        if(heights[i]<heights[j]){
            i++;
        }
        else{
            j--;
        }

       } 
       return maxarea;
    }
};
