#include <iostream>
#include <string>
#include <cstring>

int superDigit (std::string n){
    if (n.length() == 1) return n[0] - '0'; // Subtracting 0 because ASCII

    int sum = 0;
    for (char r : n) sum += r - '0';

    return sum ;
}


int main(){
    std::cout << "The sum is " << superDigit("1100") << std::endl ;

    return 0;
}