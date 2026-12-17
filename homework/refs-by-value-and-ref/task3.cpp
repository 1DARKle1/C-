#include <iostream>
#include <string>

struct Student {
    std::string name;
    int grade;
};

// принимаем структуру по константной ссылке, чтобы не копировать ее
// и случайно не изменить
void printStudent(const Student& s) {
    std::cout << s.name << ' ' << s.grade << '\n';
}

// через обычную ссылку меняем оценку самой структуры
void addBonus(Student& s, int bonus) {
    s.grade += bonus;
    if (s.grade > 5) {
        s.grade = 5;
    }
}

int main() {
    Student st;
    int bonus = 0;
    std::cin >> st.name >> st.grade >> bonus;

    printStudent(st);
    addBonus(st, bonus);
    printStudent(st);

    return 0;
}
