# INF224 – C++ / Java Swing labs

Author: Pedro Nogueira

## Organization

- `cpp/`   – C++ part (multimedia set-top box). Build and run with `make run`.
  Generate the documentation with `doxygen` (output in `cpp/doc/html/index.html`).
- `swing/` – Java Swing part (remote control). Build and run with `make run`.

## C++ part

### Step 1 – Getting started
Downloaded the provided `Makefile` and `main.cpp`; set `PROG = mediabox`.

### Step 2 – Base class
Class `Multimedia` (`Multimedia.h` / `Multimedia.cpp`) with two attributes
(`name`, `path`), two constructors, destructor, getters/setters
and a `const` display method `display(std::ostream&)` that returns the stream.

### Step 3 – Test program
`main.cpp` creates several `Multimedia` objects with `new`, displays them,
modifies them through the setters, and frees them with `delete`.
The header is documented with Doxygen comments.

### Step 4 – Photos and videos
TODO

- What is this kind of method called and how is it declared?
  TODO
- Why can the base class no longer be instantiated?
  TODO

## Java Swing part
TODO
