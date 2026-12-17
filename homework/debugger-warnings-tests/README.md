# Урок. Debugger, предупреждения и запуск тестов

ФИО: Груздев Николай
Группа: РПО-25/2

## Файлы

- funcs.h и funcs.cpp - функции average, findMax, countEven
- main.cpp - основная программа
- tests.cpp - простые тесты, печатают OK или FAIL

## Сборка и запуск

```
g++ -std=c++17 -Wall -Wextra main.cpp funcs.cpp -o main
./main

g++ -std=c++17 -Wall -Wextra tests.cpp funcs.cpp -o tests
./tests
```

Для отладки собирал с -g:

```
g++ -std=c++17 -Wall -Wextra -g main.cpp funcs.cpp -o main
gdb ./main
```

## Предупреждения

1. В countEven размер был `std::size_t n`, а цикл `for (int i = 0; i <= n - 1; i++)`. Компилятор выдал warning: comparison of integer expressions of different signedness [-Wsign-compare], потому что i это int, а n - 1 беззнаковое. Сделал n типа int и переписал цикл на `i < n`.
2. Была неиспользуемая переменная `int k = 0;` в main. -Wall выдал warning: unused variable 'k'. Удалил ее.
3. В average было `return sum / n;`. Предупреждения не было, но результат получался целым. Заменил на `static_cast<double>(sum) / n`.

## Поиск ошибки в отладчике

Тест average of 3 -1 7 2 4 падал: вместо 3 выводилось странное число. Собрал с -g и запустил gdb:

```
(gdb) break average
(gdb) run
(gdb) next
(gdb) print i
(gdb) print sum
(gdb) print a[i]
```

На точке останова в average шел по циклу командой next и смотрел i и sum. На последнем шаге i стало равно 5, и a[5] оказалось мусорным значением, потому что в массиве только индексы 0-4. Оказалось, в цикле было `i <= n` вместо `i < n`. После исправления все тесты проходят.

## Результат тестов

```
OK   average of 3 -1 7 2 4
OK   average of one element
OK   average of empty
OK   max of 3 -1 7 2 4
OK   max of negative
OK   even count in 3 -1 7 2 4
OK   even count in negatives
Passed: 7, failed: 0
```
