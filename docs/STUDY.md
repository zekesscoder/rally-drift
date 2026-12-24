# rally-drift — карта обучения (первоисточники)

Правило: сначала свои учебники; чего в них нет — канонические первоисточники ниже.
Читать под ближайший этап, не впрок.

## Язык (свои книги, идут параллельно проекту)
| Тема | Источник |
|---|---|
| Классы, инварианты, RAII | PPP3 ч. II; A Tour of C++ «Classes», «Resource Management» |
| Владение, unique_ptr (сцены, ресурсы) | A Tour of C++; Effective Modern C++ гл. 4 (Items 18–22) |
| Move-семантика | Effective Modern C++ гл. 5 |
| Виртуальность, интерфейсы сцен | A Tour of C++ «Hierarchies» |
| Контейнеры/алгоритмы | PPP3 (vector, STL); A Tour of C++ «Containers and Algorithms» |
| Сборка/линковка/статика | internals-модуль 7 (сборка, линковка, ODR) |

## Паттерны игрового кода (этапы 1–2)
Книга Robert Nystrom «Game Programming Patterns» — бесплатна на gameprogrammingpatterns.com.
Главы: Game Loop, Update Method, Component, State, Double Buffer.

## Игровой цикл (этап 1)
Glenn Fiedler, «Fix Your Timestep!» — gafferongames.com. Обязательна до первой строки цикла.

## 3D-математика (этапы 3–4)
Книга «3D Math Primer for Graphics and Game Development» (Dunn, Parberry):
векторы, матрицы, повороты, преобразования. Для 3D читать основательно, не выборочно.

## OpenGL (этап 3)
learnopengl.com — раздел Getting Started (Hello Window → Hello Triangle → Shaders →
Transformations → Coordinate Systems → Camera). Официальный справочник: docs.gl.

## SDL3 (этап 0 и далее)
Официальная вики: wiki.libsdl.org/SDL3 — категории API, Video, Events, Gamepad.
Сборка через CMake: документация в репозитории libsdl-org/SDL (docs/README-cmake.md).

## Физика автомобиля (этап 4)
1. Marco Monster, «Car Physics for Games» — главный документ.
2. Brian Beckman, «The Physics of Racing» — бесплатно, углубление по сцеплению/поворотам.