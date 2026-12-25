#include <iostream>
#include <string>

using namespace std;
class Car {
private:
    string b;
    string m;
    int s;
public:
    Car(string brand, string model) {
        this->b=brand;
        this->m=model; 
        this->s=0;
    }

    int accelerate(int amount) {
        s = s+amount;
        return s;
        
    }

    int brake(int amount) {
        s -= amount;
        if(s<0){
            s=0;
        }
        return s;
    }

    int getSpeed() {
        return s;
        
    }

    string describe() {
        return b + " " + m + " " + "at " + to_string(s) +" km/h";
    }

};

int main() {
    Car* obj = new Car("Toyota", "Camry");
    int param_1 = obj->accelerate(60);
    int param_2 = obj->brake(20);
    int param_3 = obj->getSpeed();
    string param_4 = obj->describe();

    cout << param_4 << endl; 

    delete obj;
    return 0;
