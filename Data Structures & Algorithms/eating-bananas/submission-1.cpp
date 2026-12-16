class Solution {
public:
    bool canEatAll(vector<int>& piles, int k, int h){
        long long int totalTime = 0;
        for(int i=0; i<piles.size(); i++){
            totalTime += ceil(1.0*piles[i]/k); 
        }

        return totalTime <= h;
    }

    int lowerBound(int beg, int end, vector<int>& piles, int h){
        if(beg>end) return -1;

        int mid = (end-beg)/2+beg;
        cout << mid << "\n";
        if(canEatAll(piles, mid, h)){
            int ok = lowerBound(beg, mid-1, piles, h);
            if(ok != -1) return ok;
            else return mid;
        }
        else return lowerBound(mid+1, end, piles, h);
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int beg = 1;
        int end = 1e9;

        return lowerBound(beg, end, piles, h);
    }
};
