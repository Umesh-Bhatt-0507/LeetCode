class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> check(101,0);
        for(int bulb:bulbs){
            check[bulb]==0? check[bulb]=1 : check[bulb]=0;
        }
        vector<int> res;
        for(int i=0;i<check.size();i++){
            if(check[i]) res.push_back(i);
        }
        return res;
    }
};