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
Two subclasses of `Multimedia`, implemented entirely in their headers (so there
is nothing to add to `SOURCES`): `Photo` (latitude and longitude) and `Video`
(duration). Each one overrides `display()`, which calls the parent version and
then adds its own attributes, and `play()`, which launches an external program
with `system()`.

- **What is this kind of method called and how is it declared?**
  It is a *pure virtual* method (called an *abstract method* in Java). It is
  declared in the base class with `virtual` and `= 0`, without an implementation:
  `virtual void play() const = 0;`. Each concrete subclass must override it.

- **Why can the base class no longer be instantiated?**
  Because a class with at least one pure virtual method is *abstract*. `Multimedia`
  has no implementation of `play()`, so a plain `Multimedia` object would have a
  method that cannot be executed; the compiler therefore rejects
  `new Multimedia(...)`. Pointers and references of type `Multimedia` are still
  allowed, and can refer to `Photo` or `Video` objects.

## Java Swing part
TODO
