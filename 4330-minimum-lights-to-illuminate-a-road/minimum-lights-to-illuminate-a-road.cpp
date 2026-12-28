class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> v(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]!=0){
                int val=lights[i];
                int st=max(0,i-val);
                int end=min(n-1,i+val);
                
                v[st]++;
                v[end+1]--;
            }
        }
        int count=0;
        int cumSum=0;
        for(int i=0;i<n;i++){
            cumSum+=v[i];
            if(cumSum==0){
                count++;
                cumSum=1;
                int end=min(n-1,i+2);
                v[end+1]--;
            } 
        }
        return count;
    }
};



// class Solution {
// public:
//     int minLights(vector<int>& lights) {
//         int n=lights.size();
//         vector<int> visible(n,0);
//         for(int i=0;i<n;i++){
//             if(lights[i]!=0){
//                 int v=lights[i];
//                 int st=max(0,i-v);
//                 int end=min(n-1,i+v);
//                 for(int j=st;j<=end;j++){
//                     visible[j]=1;
//                 }
//             }
//         }
//         int count=0;
//         for(int i=0;i<n;i++){
//             if(visible[i]==0){
//                 count++;
//                 i+=2;
//             }
//         }
//         return count;
//     }
// };