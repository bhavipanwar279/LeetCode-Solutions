class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> on;
        for(int x:bulbs){
            // if we could not erase means that element was off so we added it in on set
            if(!on.erase(x)){
                on.insert(x);
            }


        }
        return {on.begin(),on.end()};
    }
};