class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long totalsum=0;
        long long lsum=0;
        long long mindiff=LLONG_MAX;
        // ans =minimum difference ka index
        int ans=0;
        for(int i=0;i<n;i++){
            totalsum+=nums[i];
        }
        // calculating  minavgdiff for each index 
        for(int i=0;i<n;i++){
            lsum+=nums[i];
            long long rsum=totalsum-lsum;

            long long lavg=lsum/(i+1);
            long long ravg=(i==n-1)?0:rsum/(n-i-1);

            long long diff=abs(lavg-ravg);

            // ith index ka avgdiff ko compare krege already min diff se 
            // if minimum hua tab usko ans me uska index
            if(diff<mindiff){
                mindiff=diff;
                ans=i;
            }



        }

       return ans; 
    }
};