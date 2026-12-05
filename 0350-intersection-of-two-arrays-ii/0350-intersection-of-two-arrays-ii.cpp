class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> s;
        for(int i=0;i<nums1.size();i++) s[nums1[i]]++;

        vector<int> ans;

        for(int x:nums2){
            if(s.count(x) && s[x]>0){
                ans.push_back(x);
                s[x]--;
            }
        }
        return ans;
    }
};

// condition me s[x]>0 isiliye likha h kyuki 0 se frq -1 hone k baad bhi chal rha tha 
