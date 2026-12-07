class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H') continue;

            if (i > 0 && hamsters[i-1] == 'B') continue;

            if (i+1 < n && hamsters[i+1] == '.') {
                hamsters[i+1] = 'B';
                count++;
            }
            else if (i > 0 && hamsters[i-1] == '.') {
                hamsters[i-1] = 'B';
                count++;
            }
            else {
                return -1;
            }
        }

        return count;
    }
};

// class Solution {
// public:
//     int minimumBuckets(string hamsters) {
//         int n=hamsters.size();
//         if(n==1 && hamsters[0]=='.'){
//             return 0;
//         }
//         if(n==1 || hamsters[0]=='H' && hamsters[1]=='H' || hamsters[n-1]=='H' && hamsters[n-2]=='H'){
//             return -1;
//         }
//         int count=0;
//         if(hamsters[0]=='H'){
//             hamsters[1]='B';
//             count++;
//         }
//         if(hamsters[n-1]=='H' && hamsters[n-2]=='.'){
//             hamsters[n-2]='B';
//             count++;
//         }
//         for(int i=1;i<n-1;i++){
//             if(hamsters[i]=='H' && hamsters[i+1]=='H' && hamsters[i-1]=='H'){
//                 return -1;
//             }
//             if(hamsters[i]=='H'){
//                 if(hamsters[i+1]=='B' || hamsters[i-1]=='B'){
//                     continue;
//                 }else if(hamsters[i+1]=='.'){
//                     hamsters[i+1]='B';
//                     count++;
//                 }else{
//                     hamsters[i-1]='B';
//                     count++;
//                 }
//             }
//         }
//         return count;
//     }
// };  