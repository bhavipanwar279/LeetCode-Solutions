class Solution {
public:
    int minimumBuckets(string hamsters) {
    int n=hamsters.length();
    int count=0;
    int i=0;
    while(i<n){
       if(hamsters[i]=='H'){
        if(i+1<n && hamsters[i+1]=='.'){
            count++;
            i=i+3;
        }
        else if(i-1>=0 && hamsters[i-1]=='.'){
            count++;
            i++;
        }
        else{
            return -1;
        }
       }
        else{
            i++;
        }
        
    }
    return count;
    }
};
//  traverse i<n and ya to we encounter hamster else i++

// when we encounter a hamster tab 3 possibility hai ya to space bich me hoga isi se hum deal krlege  do hamsters ke liye if any i=i+3 krke agar 

//  2nd vo space hamster ke phle (left) toh nahi hai .....1st possibility se vo deal nahi kr payege jisme hamster h..h hai 

