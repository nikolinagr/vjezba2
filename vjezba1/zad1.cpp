#include <iostream>
int main(){
int a,b;
std::cout << "Unesi 2 broja";
std::cin >> a >> b ;

int zbroj = a+b;
int sredina = (a+b)/2;

bool usporedba; 
    if (a<b){
        usporedba = true;
    }
    std::cout << std::boolalpha;
    std::cout << zbroj << "\n" << sredina << " \n" << usporedba;
    return 0;
}
