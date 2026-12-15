# Mediabox

Mediabox is the software for a multimedia set-top box: a device that stores a
collection of photos, videos and films, and plays them on request.

The project has two parts that work together:

- **The set-top box, in C++**, manages the collection. It keeps the details of
  each file, such as a photo's location or a video's duration, and opens it in
  the right external program. It will also run as a server that receives
  commands over the network.
- **The remote control, in Java Swing**, will be a graphical client that connects
  to the set-top box to search the collection, show details and play media.

Building it step by step is a way to practise object-oriented programming in
both languages: inheritance, polymorphism, memory management, the standard
library, client/server communication, serialization and error handling.

> **Course project:** Mediabox is based on the practical work (*TP*) of
> **INF224 – Programming Paradigms** at **Télécom Paris**, designed by
> Eric Lecolinet. The [project brief](https://perso.telecom-paristech.fr/elc/cpp/TP-C++.html)
> (in French) describes each step.

> **Status:** work in progress. The media classes are working; groups, films,
> the server and the remote control are still to come (see the [roadmap](#roadmap)).

## Getting started

You need `make` and a C++11 compiler (`g++` or `clang++`).

```bash
cd cpp
make run
```

This builds and runs a short demo that displays a sample photo and video, then
opens them.

Files are opened with the macOS `open` command. On Linux, switch to the
commented-out `imagej` and `mpv` lines in `Photo.h` and `Video.h`.

## Design

`Multimedia` is an abstract base class, with one subclass per type of media:

```mermaid
classDiagram
    Multimedia <|-- Photo
    Multimedia <|-- Video
    class Multimedia {
        <<abstract>>
        -string name
        -string path
        +display(ostream) ostream
        +play()*
    }
    class Photo {
        -double latitude
        -double longitude
    }
    class Video {
        -int duration
    }
```

- `display()` writes an object's attributes to any output stream: the terminal,
  a file or a string.
- `play()` is pure virtual: each subclass opens its file with a suitable program.

## Project structure

| Path | Contents |
|---|---|
| `cpp/` | The set-top box (C++) |
| `cpp/media/` | Sample files used by the demo |
| `LAB_REPORT.md` | Step-by-step notes and answers to the course questions |

The Java Swing remote control will go in `swing/`.

## Documentation

The code is documented with [Doxygen](https://www.doxygen.nl):

```bash
cd cpp
doxygen
```

Then open `cpp/doc/html/index.html`.

## Roadmap

- [x] Abstract media class, photos and videos
- [ ] Films with chapters
- [ ] Groups of media
- [ ] Automatic memory management with smart pointers
- [ ] Central manager to create, find and play media by name
- [ ] TCP server to receive commands from a client
- [ ] Saving and loading the collection
- [ ] Java Swing remote control

## Credits

Made by Pedro Nogueira. The project brief and the original `Makefile` come from
the INF224 course at Télécom Paris.
