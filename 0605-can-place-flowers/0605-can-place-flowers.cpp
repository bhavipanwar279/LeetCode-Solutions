class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {

        int m = flowerbed.size();
        if (n==0) return true;
        // if idhar mention nahi kiya tab nnegative me chla jayega even when jab humko koi flower lgana hi nahi hai 

        for(int i = 0; i < m; i++) {

            if(flowerbed[i] == 0) {

                if((i == 0 || flowerbed[i-1] == 0) &&
                   (i == m-1 || flowerbed[i+1] == 0)) {

                    flowerbed[i] = 1;
                    n--;

                }
            }

            if(n == 0) {
                return true;
            }
        }

        return false;
    }
};
// 0 par lga skte h flower until and unless uske adjacent me nahi hai 
// left + deal with first position 
// right + deal with last position
