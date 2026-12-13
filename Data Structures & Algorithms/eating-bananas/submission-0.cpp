class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = *max_element(piles.begin(),piles.end());
        while(l<= r){
            long long hours = 0;
            int mid = (l+r)/2;
            for(int i =0;i<piles.size();i++){
                hours += (piles[i] + mid -1)/mid;
            }
            if ( hours<= h){
                r = mid -1;
            }
            else{
                l = mid +1;
            }
        }
        return l;
        
    }
};
