#include <iostream>
enum class Delivery : int { Lazy=1, Normal=2, Rocket=4 };
// код 3 не подходит, поэтому сравниваем только с тремя разрешенными
bool isKnown(int code){
    return code == static_cast<int>(Delivery::Lazy) ||
           code == static_cast<int>(Delivery::Normal) ||
           code == static_cast<int>(Delivery::Rocket);
}
void printDelivery(Delivery d){
    switch(d){
        case Delivery::Lazy:   std::cout << "Tomorrow\n"; break;
        case Delivery::Normal: std::cout << "Today\n"; break;
        case Delivery::Rocket: std::cout << "Launch\n"; break;
        default: std::cout << "Unknown delivery\n";
    }
}
int main(){int code{};
    if(!(std::cin >> code)){
        std::cout << "Input error\n";
        return 0;
    }
    if(!isKnown(code)){
        std::cout << "Unknown delivery\n";
        return 0;
    }
    // приводим к перечислению только после проверки
    printDelivery(static_cast<Delivery>(code));
    return 0;
}
