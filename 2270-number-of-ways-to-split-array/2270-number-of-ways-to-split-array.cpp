class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int count=0;
        long long total=0;
        for(int i=0;i<nums.size();i++){
            total+=nums[i];
        }
        long long lsum=0;

        // loop will be till n-1 coz right part will be empty at n-1th and that wont bw a valid splittttt babuuu smjhiii
        for(int i=0;i<nums.size()-1;i++){
            lsum +=nums[i];
            long long rsum =total-lsum;

            if(lsum>=rsum){
                count++;
            }

        }
        return count;
    }
};