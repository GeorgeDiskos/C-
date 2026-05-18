#include <iostream>


class Product{
    private:
        float price;
        float discount;
        float const FPA = 24;

    public:
        Product(float price,float discount){
            this->price = price;
            this->discount = discount;
        }

        void setPrice(float givenPrice){
            this->price = price;
        }

        void setDiscount(float givenDiscount){
            this->discount = discount;
        }

        float getPrice(){
            return this->price;
        }
};