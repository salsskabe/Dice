#include <iostream>
#include <cstdlib>
#include <ctime>



int main() {
    
srand(time(NULL));

int skaitlis = (rand() % 6) +1;
std::cout << "Tu dabūji " << skaitlis << std::endl;



}