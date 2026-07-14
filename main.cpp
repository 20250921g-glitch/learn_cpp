#include <iostream>
#include <string>

int main (){
    std::string name;
    std::cout<< "Who awakens the forge";
    std::cin >> name;
    std::cout <<"The forge recognize you, "<<name
              <<",Fire has returned to Legion."<<std::endl;
    return 0;
}
