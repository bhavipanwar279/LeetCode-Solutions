class Solution {
public:
    int climbStairs(int n) {

        if(n<=2){
            return n;
        }
        int a=1;
        int b=2;
        

        for(int i=3;i<=n;i++){
           int  c=a+b;
            a=b;
            b=c;
        }
        return b;

    }
};
// steps is making fibonacci series 
// imp:we are returning b integer bcoz b is storing the no of ways for the nth steps at last 