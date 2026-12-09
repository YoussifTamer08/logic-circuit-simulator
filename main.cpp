#include <iostream>
#include <iomanip>

bool andGate (bool a, bool b) {
    return a && b;
}
bool orGate (bool a, bool b) {
    return a || b;
}
bool notGate (bool a){
    return !a;
}
bool nandGate(bool a, bool b){
    return !(a && b);
}
bool norGate(bool a, bool b){
    return !(a || b);
}
bool xorGate(bool a, bool b){
   return a != b;
}
bool xnorGate(bool a, bool b){
    return a == b;
}
void halfAdder(bool& sum, bool& carry, bool a, bool b){
    sum = xorGate(a,b);
    carry = andGate(a,b);
}
int main() {
    bool sum, carry;
    std::cout <<"Hello, circut simulator!" << std::endl;
    std:: cout <<"A B" << std::setw(6) << "AND" << std::setw(6) << "OR" << std::setw(6) << "NOT A" << std::setw(6) << "NAND" << std::setw(6) << "NOR" 
    << std::setw(6) << "XOR" << std::setw(6) << "XNOR\n";
    for(int a = 0; a <= 1; a++){
        for(int b = 0; b <= 1; b++){
            std::cout << a << " " << b << std::setw(6)  << andGate(a,b) << std::setw(6) << orGate(a,b) << std::setw(6) << notGate(a)
            << std::setw(6) << nandGate(a,b) << std::setw(6) << norGate(a,b) << std::setw(6) << xorGate(a,b) << std::setw(6) << xnorGate(a,b);
            std::cout << std::endl;
        }
    }
    std::cout << std::endl;
    std::cout << "A B"<< std::setw(7) << "SUM" << std::setw(7) << "CARRY\n";
    for(int a = 0; a <= 1; a++){
        for(int b = 0; b <= 1; b++){
            halfAdder(sum,carry,a,b);
            std::cout<< a << " " << b << std::setw(7) << sum << std::setw(7) << carry << std::endl;
        }
    }
        
    return 0;
}