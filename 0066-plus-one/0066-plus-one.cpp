// integer overflow problem by this solution

//  cpp int can store value upto some digits only but array can be very large 

// class Solution {
// public:
//     vector<int> plusOne(vector<int>& digits){
//         vector<int >ans;
//         int num=0;
//         for(int i=0;i<digits.size();i++){
//             num=num*10+digits[i];
//         }
//         num=num+1;
//         while(num>0){
//             int ld=num%10;
//             ans.push_back(ld);
//             num=num/10;
//         }
//         reverse(ans.begin(),ans.end());
        
//         return ans;
        
//     }
// };

class Solution{
    public:
    vector<int> plusOne(vector<int> &digits){
        for(int i=digits.size()-1;i>=0;i--){
            if(digits[i]<9){
                digits[i]++;
                return digits;
            }
            digits[i]=0;
        }
        digits.insert(digits.begin(),1);
        return digits;

    }

};