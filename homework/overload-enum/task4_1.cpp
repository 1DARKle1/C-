#include <iostream>
using CookieCount=int;
using Money=int;
namespace settings{
    constexpr CookieCount minCookies{1};
    constexpr CookieCount maxCookies{40};
    constexpr Money unitPrice{7};
    constexpr Money serviceFee{5};
}
// границы входят в допустимый диапазон
bool isValid(CookieCount count){
    return count >= settings::minCookies && count <= settings::maxCookies;
}
Money total(CookieCount count){
    if(!isValid(count)) return -1; // -1 значит заказ неправильный
    return count * settings::unitPrice + settings::serviceFee;
}
int main(){int entered{};
    if(!(std::cin >> entered)){
        std::cout << "Input error\n";
        return 0;
    }
    const CookieCount count{entered}; // после ввода количество уже не меняется
    Money sum = total(count);
    if(sum == -1) std::cout << "Invalid order\n";
    else std::cout << "Total: " << sum << '\n';
    return 0;
}
