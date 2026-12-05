class Solution {
public:
    bool isPowerOfTwo(int n) {
        if(n<=0){
            return false;
        }
        
        double x=log2(n);

        if(x==int(x)){
            return true;
        }
        return false;
    }
};

// log2(n) can return decimal values so we stored that in double and later if its converted in integer means that power of two 