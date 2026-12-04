class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int anscount=0;
        for(int i=0;i<nums.size();i++){
            int digitcount=0;
            while(nums[i]>0){
                digitcount++;
                nums[i]=nums[i]/10;
            }
            if(digitcount%2==0){
                anscount++;
            }

        }
        return anscount;
    }
};