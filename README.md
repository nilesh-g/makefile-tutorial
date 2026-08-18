# GNU Make & Makefile Tutorial — C/C++

This repository contains the **demo source code and Makefiles** used in the YouTube tutorial on GNU Make and Makefiles for C/C++ developers.

The tutorial starts with the fundamentals of `make` and gradually moves toward writing more practical and maintainable Makefiles for real-world projects.

## 🎥 Video Tutorial

**GNU Make & Makefile Tutorial for C/C++ Developers**

[Watch the tutorial on YouTube](https://youtu.be/pQ9flHQjt5o)

## 📚 What You Will Learn

This repository accompanies a tutorial covering:
* Why `make` is useful for C/C++ projects
* Compiling and linking multi-file C programs
* Understanding dependencies and dependency graphs
* Basic Makefile syntax
* Targets, prerequisites, and recipes
* Incremental builds with `make`
* Make variables and compiler flags
* Automatic variables such as `$@`, `$<`, and `$^`
* Variable assignment operators
* Creating Makefiles for C++ projects
* Pattern rules
* Managing source and object files
* `make clean` and `make run`
* `all` targets
* `.PHONY` targets
* Dynamic source discovery using `wildcard`
* Substitution patterns for generating object-file lists

GNU Make uses rules consisting of targets, prerequisites, and recipes to determine when files need to be rebuilt. It can therefore avoid recompiling files whose dependencies have not changed.

## 🛠️ Prerequisites

To run these examples, you should have:
* Linux, macOS, or another Unix-like environment (Windows WSL will work well)
* GCC
* G++
* GNU Make
* Basic knowledge of C/C++

You can verify the tools with:

```bash
gcc --version
g++ --version
make --version
```

## 📖 Recommended Learning Path

If you are following the YouTube tutorial, I recommend going through the examples in this order:

1. Multi-file C compilation
2. Basic Makefile
3. Dependencies and incremental builds
4. Make variables
5. Automatic variables
6. Variable assignment operators
7. C++ Makefiles
8. Pattern rules
9. Source/object file management
10. Phony and utility targets
11. Dynamic source discovery

This progression will help you understand not only **how to write a Makefile**, but also how to read and modify Makefiles used in existing C/C++ projects.

## 📌 Important Note

The code in this repository is intended for **learning and demonstration purposes** and corresponds to the concepts explained in the video.
For more advanced Makefile usage, refer to the official documentation.

## 🎬 YouTube Channel

If you found the tutorial useful, consider subscribing to the channel for more tech tutorials.

**Channel:** https://www.youtube.com/@ghulenilesh

