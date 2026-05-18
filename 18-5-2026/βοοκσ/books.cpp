#include <iostream>
#include <vector>
#include <print>
using namespace std;


class Book{
    private:
        string title;

    public:
        Book(string title){
            this->title = title;
        }

        void setTitle(string givenTitle){
            this->title = givenTitle;
        }

        string getTitle(){
            return this->title;
        }
};


int main(){

    Book book1("hello");

    cout << " the title is: " << book1.getTitle();

    return 0;
}