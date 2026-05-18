#include <iostream>
#include <vector>
#include <print>
using namespace std;

class Product{
    private:
        float price;
        float discount;

    public:
        Product(float price,float discount){
            this->price = price;
            this->discount = discount;
        }

        void setprice(float givenprice){
            this->price = givenprice;
        }

        void setDiscount(float givendiscount){
            this->discount = discount;
        }

        float getPrice(){
            return this->price;
        }

        float getDisocunt(){
            return this->discount;
        }

        float finalPrice(float price, float discount){
            return price - (price * discount/100);
        }

        

};


int main(){
    Product p1(70.5,20);

    cout << "the final price: " << p1.finalPrice(p1.getPrice(),p1.getDisocunt());
}