# Урок. CMake targets и многофайловая структура

ФИО: Груздев Николай
Группа: РПО-25/2

## Структура проекта

```
cmake-multifile/
  CMakeLists.txt
  include/figures.h      - объявления функций, защита #pragma once
  src/figures.cpp        - реализация, собирается в библиотеку figures
  src/main.cpp           - основная программа app
  tests/test_figures.cpp - тесты figures_tests
  README.md
```

## Цели (targets)

- figures - статическая библиотека из src/figures.cpp. include подключен через PUBLIC, поэтому app и тесты тоже видят figures.h
- app - исполняемый файл, линкуется с figures
- figures_tests - тесты, тоже линкуются с figures, добавлен в ctest

## Сборка и запуск

```
cmake -S . -B build
cmake --build build
./build/app
ctest --test-dir build
```

Программа спрашивает радиус круга, потом ширину и высоту прямоугольника.
