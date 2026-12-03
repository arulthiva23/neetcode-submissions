class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int lowerbound = 1;
        int upperbound = *max_element(piles.begin(), piles.end());

        while (lowerbound<upperbound){
            int mid = lowerbound + (upperbound - lowerbound)/2;
            if (canFinish(piles,mid,h)){
                upperbound = mid;
            }
            else {
                lowerbound = mid+1;
            }
        }
        return lowerbound;

    }
    private:
        bool canFinish(const vector<int>& piles, int speed, int h){
            long long hours = 0;
            for (int pile: piles ){
                hours += (pile + speed -1) / speed;
            }
            return hours<= h;
        }
};
