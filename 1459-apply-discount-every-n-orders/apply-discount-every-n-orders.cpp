class Cashier {
public:
    unordered_map<int,int> store;
    int times=0;
    int number;
    double dis;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        number=n;
        dis=(100.0-discount)/100;
        for(int i=0;i<products.size();i++){
            store[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        times++;
        double total=0;
        for(int i=0;i<product.size();i++){
            total+=store[product[i]]*amount[i];
        }
        if(times%number == 0){
            return dis*total;
        }else{
            return total;
        }
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */