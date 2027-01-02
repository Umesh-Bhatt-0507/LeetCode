class Solution {
public:
    int secondHighest(string s) {        
        int fl=-1;
        int sl=-1;
        for(char c: s){
            int val=int(c)-48;
            if(val<=9){
                if(val >fl){
                    sl=fl;
                    fl=val;
                }
                else if(val <fl && val >sl){
                    sl=val;
                }     
            }
        }
        return sl==fl? -1: sl;
    }
};