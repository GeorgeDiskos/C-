#include <iostream>
#include <string>

using namespace std;

class Product{
    private:
        int id;
        string name;
        float price;
        int stock;

    public:
        Product(int id, string name, float price, int stock){
            this->id = id;
            this->name = name;
            this->price = price;
            this->stock = stock;
        };

        void setid(int givenid){
            this->id = givenid;
        }

        int  getid() const {
            return this->id;
        }

        void setname(string givenName){
            this->name = givenName;
        }

        string  getname() const{
            return this->name;
        }

        void setprice(float givenprice){
            this->price = givenprice;
        }

        float  getprice() const{
            return this->price;
        }

        void setstock(int givenstock){
            this->stock = givenstock;
        }

        int  getstock() const{
            return this->stock;
        }

        void printProductInfo() const{
            cout << "ID: " << this->id << " |  Name: " << this->name << " |  Price: " << this->price << "€ |  Stock: " << this->stock << endl;
        }



};


void sellProduct(Product &p, int q){
    if(q <= p.getstock()){
        p.setstock(p.getstock() - q);
        cout << p.getname() << " sold successfully for the given quantity;" << endl;
        cout << "remaining stock for " << p.getname() << " is: " << p.getstock();
    }else {
        cout << "Not enought stock!!!";
    };
};

float TotalProdPrice(const Product &p){
    return p.getstock() * p.getprice();
}



int main(){

    Product p1(1,"milk",7.15,55);
    Product p2(2,"Paper",5.77,88);
    Product p3(3,"bread",2.0,45);

    p3.printProductInfo();

    cout << TotalProdPrice(p1) << endl;

    sellProduct(p1,50);

    p1.printProductInfo();

    Product* list[3] = {&p1,&p2,&p3};

    cout << "In our shop we have: " << endl;

    for(const Product* p : list){
        if(p->getstock() > 0){
            cout << p->getname() << endl;
        }
    }

    return 0;
}