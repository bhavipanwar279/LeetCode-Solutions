class Solution {
public:
    int firstUniqChar(string s) {
      int freq[26]={0};

      for(int i=0;i<s.length();i++){
        freq[s[i]-'a']++;
      }

      for(int i=0;i<s.length();i++){
        if(freq[s[i]-'a']==1){
            return i;
        }
      }
      return -1;
    }
};

// indexing 26 elements ki hai thennn s[i] se character ki ascii value aayegi then 'a' ==97 tab aayega a=0 b=1 c=3 mtlb ki 0 ki fruency =a ki frequency and bfrequcny =1 frequency;