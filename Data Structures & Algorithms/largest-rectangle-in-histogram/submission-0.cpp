class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        stack<int>s;
        int maxarea=0;
        for(int i=0;i<=n;i++){
            int currht=(i==n)?0:heights[i];
            while(s.size()>0 && heights[s.top()]>currht){
                int maxheight=heights[s.top()];
                s.pop();
                int width=s.empty()?i:i-s.top()-1;
                int area=maxheight*width;
                maxarea=max(maxarea,area);
            }
            s.push(i);
        }
        return maxarea;
    }
};
