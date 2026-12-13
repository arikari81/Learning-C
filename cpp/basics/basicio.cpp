// basic input output in cpp

#include <iostream> 
#include <print>

int main(){

    std::clog << "program started\n";

    std::cout << "HELLO, ENTER YOUR AGE: \n";
    int32_t age;

    if (!(std::cin >> age)){
        std::cerr << "ERROR: INPUT VALID AGE\n"; 
        return 1;
    }else{
        std::cout << "youre age is stored!\n";
        std::cout << "AGE: " << age << "\n";
    }
    std::print("program terminated\n");

    return 0;
}



