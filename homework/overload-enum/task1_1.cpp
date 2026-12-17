#include <iostream>
// за пакет из n штук хомяк дает по 5 семечек
int snack(int n){
    return n * 5;
}
// за килограммы считаем по 20
double snack(double kg){
    return kg * 20;
}
// с бонусом используем первую перегрузку и добавляем bonus
int snack(int n,int bonus){
    return snack(n) + bonus;
}
int main(){int mode{};std::cin>>mode;if(mode==1){int n{};std::cin>>n;std::cout<<snack(n)<<'\n';}else if(mode==2){double kg{};std::cin>>kg;std::cout<<snack(kg)<<'\n';}else{int n{},bonus{};std::cin>>n>>bonus;std::cout<<snack(n,bonus)<<'\n';}return 0;}
