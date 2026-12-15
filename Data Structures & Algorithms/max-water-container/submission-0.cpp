class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0;
        int r = heights.size()-1;
        int m = 0;
        while(l<r){
            int w = r-l;
            int h = min(heights[l],heights[r]);
            int water = w * h;
            m = max(water,m);
            if(heights[l]<heights[r]){
                l++;
            }
            else{
                r--;
            }
        }
        return m;
        
    }
};
