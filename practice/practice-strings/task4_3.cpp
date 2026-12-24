// Объяснение ошибки:
// Строка label создается внутри функции makeLabel как локальная переменная std::string.
// Когда функция makeLabel заканчивает работу, локальная label уничтожается, и память под ее символы освобождается.
// Функция возвращает std::string_view, а string_view не хранит свои символы, он только ссылается на чужую строку.
// Поэтому после выхода из функции string_view указывает на уже уничтоженную строку, то есть становится висячим,
// и читать его в main нельзя, результат не определен.

#include <iostream>
#include <string>

std::string makeLabel(const std::string& name) {
    std::string label = "ID-" + name;
    return label;
}

int main() {
    std::string name;
    std::getline(std::cin, name);
    std::string label = makeLabel(name);
    name.append("!");
    std::cout << label << '\n' << name << '\n';
    return 0;
}
