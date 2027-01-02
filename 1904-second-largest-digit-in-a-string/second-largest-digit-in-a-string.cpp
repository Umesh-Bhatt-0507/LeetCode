class Solution {
public:
    int secondHighest(string s) {        
        int fl=-1;
        int sl=-1;
        for(char c:s){
            if(c-'0'<=9){
                if(c-'0' >fl){ sl=fl; fl=c-'0'; }
                else if(c-'0'<fl && c-'0'>sl) sl=c-'0';
            }
        }
        return sl;
    }
};