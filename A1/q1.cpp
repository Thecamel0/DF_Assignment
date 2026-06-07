#include <iostream>
#include <math.h>

int fibonacci_numbers[100];

void fibonacci_sequence (void){

    fibonacci_numbers[0] = 1; // First Fibonacci number
    fibonacci_numbers[1] = 2; // Second Fibonacci number

    for (int i = 2; i < 100 ; i++)
    {
        fibonacci_numbers[i] = fibonacci_numbers[i-1] + fibonacci_numbers[i-2]; // Fibonacci formula
        if (fibonacci_numbers[i] >= 4000000) break;
    }
    
}

int add_even_num () {
    int sum = 0;
    for (const int k : fibonacci_numbers){
        if (k%2 == 0 && k != 0 ){  // The if condition varifies if the number is prime and not equal to zero
            sum += k;
        }
    }
    return sum;
}

int main(){

    fibonacci_sequence();
    std::cout << "Sum of even fibonacci number less than 4 million is:" << add_even_num() << std::endl;


    return 0;
}