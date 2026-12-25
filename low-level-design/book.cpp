#include <iostream>
#include <string>
using namespace std;
class Book {
private:
    string t;
    string a;
    string isbn;
    bool status;
public:
    Book(string title, string author, string isbn) {
        this->t = title;
        this->a = author;
        this->isbn = isbn;
        this->status = true;
        
    }
    
    bool borrow() {
        if(status){
            status = false;
            return true;
        }
        return false;
    }
    
    bool returnBook() {
        if(status){
            return false;
        }
        status = true;
        return true;
    }
    
    bool isAvailable() {
        return status;    
    }
    
    string getInfo() {
        if (isAvailable()){
         return t + " by " + a + " (ISBN: " + isbn + ") - " + "Available";
        }
        else 
            return t + " by " + a + " (ISBN: " + isbn + ") - " + "Borrowed";
    }
};

int main(){
  Book* obj = new Book(title, author, isbn);
  bool param_1 = obj->borrow();
  bool param_2 = obj->returnBook();
  bool param_3 = obj->isAvailable();
  string param_4 = obj->getInfo();
