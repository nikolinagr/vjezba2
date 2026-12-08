#include <iostream>
int main(){
    int a,b;
    std::cout << "Unesi 2 broja";
    std::cin >> a >> b ;

    int zbroj = a+b;
    double sredina = (a+b)/2.0;

    bool usporedba = a<b;
    std::cout << std::boolalpha;
    std::cout << zbroj << "\n" << sredina << " \n" << usporedba;
    return 0;
}
