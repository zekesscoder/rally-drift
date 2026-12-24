# Rally-drift

## Status

Early-development (stage 0: build setup + window).

## About

My first pet project.

A low-poly rally/drift game.

### Planned features

- 3 cars: AWD, FWD, RWD;
- 3 maps: Concrete pad, Sandpit, Self-Generating map with mixed coverage; 

## Tech stack 

- SDL3
- OpenGL 3.3 core
- CMake
- MinGW ucrt64
- C++17

## How to build 

```sh
cmake -B build && cmake --build build
```

## More info

### Other docs:

- [ROADMAP](docs/ROADMAP.md)
- [STUDY](docs/STUDY.md)

### Project goals:

- only C++17
- static build
- work with Git
- all code written by hand, no game engines