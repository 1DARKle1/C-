# Практическая работа 09

ФИО: Груздев Николай
Группа: РПО-25/2

## Таблица выбора перегрузок (readings.cpp)

| Вызов | Какая функция выбрана |
|---|---|
| `printValue(count)` | `printValue(int)` |
| `printValue(reading)` | `printValue(double)` |
| `printValue(running)` | `printValue(bool)` |
| `printValue(1)` | `printValue(int)` |
| `printValue(1.0)` | `printValue(double)` |
| `printValue(true)` | `printValue(bool)` |

`count` имеет тип int, `reading` - double, `running` - bool. Литерал `1` это int, `1.0` это double, `true` это bool. В каждом вызове тип аргумента совпадает с одной перегрузкой.

`running` получен так: `state == 1`. `std::boolalpha` печатает true или false.

## Как выбирается cost (delivery.cpp)

| Режим | Вызов | Какая функция |
|---|---|---|
| 1 | `delivery::cost(count)` | `cost(int)`, внутри вызывает `cost(count, 50)` |
| 2 | `delivery::cost(count, rate)` | `cost(int, int)` |

В режиме 1 аргумент один, тип int. Подходит только `cost(int)`.
В режиме 2 аргумента два, оба int. Подходит только `cost(int, int)`.

Значений по умолчанию нет. Если посылок не от 1 до 20 или тариф не от 1 до 500, функция возвращает -1. В `cost` нет `cin` и `cout`.

## Карта областей видимости

Имена до переименования. В `scope.cpp` это `globalValue`, `localValue`, `innerValue`.

До запуска предсказал: 5, потом 20, потом 100.

| Место объявления | Где доступно имя | Значение | Какое обращение его использует |
|---|---|---|---|
| Уровень файла: `int value = 100` | Весь файл, если ближнее имя его не закрывает | 100 | `::value` |
| `main`: `int value = 20` | В `main`. Во внутреннем блоке его закрывает другая `value` | 20 | `value` после блока |
| Вложенный блок: `int value = 5` | Только внутри этих скобок | 5 | `value` внутри блока |

После переименования вывод тот же: 5, 20, 100. Сборка `g++ -std=c++20 -Wshadow scope.cpp` без предупреждений о затенении.

## Счетчики

`localNext`: обычная `count = 0` создается при каждом входе и пропадает при выходе. Три вызова дают 1, 1, 1.

`persistentNext`: `static int count = 0` создается один раз за запуск и помнит значение. Три вызова дают 1, 2, 3.

Второй запуск программы снова начинает с 0. `static` живет до конца процесса, между запусками не сохраняется. Снова 1, 2, 3.

## Контрольные запуски

| Программа | Ввод | Результат |
|---|---|---|
| readings.cpp | 0; -50; 0 | Count: 0; Reading: -50; Running: false |
| readings.cpp | 10; 100; 1 | Count: 10; Reading: 100; Running: true |
| readings.cpp | вызовы 1, 1.0, true | Count: 1; Reading: 1; Running: true |
| delivery.cpp | 1; 20 | Стоимость: 1000 руб. |
| delivery.cpp | 2; 3; 80 | Стоимость: 240 руб. |
| delivery.cpp | 1; 0 | Неверные данные |
| delivery.cpp | 2; 3; 501 | Неверные данные |
| delivery.cpp | 9 | Неизвестный режим |
| scope.cpp | два запуска | 5, 20, 100; local: 1, 1, 1; static: 1, 2, 3 каждый раз |

## Дополнительно: ambiguity.cpp

Вызов `mix(2, 3)` не собрался. Сообщение g++:

```
error: call of overloaded 'mix(int, int)' is ambiguous
candidate 1: 'int mix(int, double)'
candidate 2: 'int mix(double, int)'
```

Оба литерала имеют тип int. Для первой функции надо преобразовать второй аргумент, для второй - первый. Преобразования равны, компилятор не выбирает.

| Вызов | Результат | Почему эта функция |
|---|---|---|
| `mix(2, 3.0)` | 1 | `2` это int, `3.0` это double. Точное совпадение с `mix(int, double)` |
| `mix(2.0, 3)` | 2 | `2.0` это double, `3` это int. Точное совпадение с `mix(double, int)` |
