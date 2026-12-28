# FromScratch

FromScratch is a collection of Unix-inspired command-line utilities written in C. The project explores the implementation of traditional command-line tools from the ground up, focusing on their internal behavior, filesystem operations, and interaction with the Linux operating system.

The project is developed incrementally, with each utility implemented independently before being integrated into a common command-line environment.

## What is FromScratch?

FromScratch is an independent project inspired by the Unix philosophy and the traditional command-line environment found in Unix-like operating systems.

The main objective is to understand how common system utilities work by implementing their functionality directly in C, rather than relying on existing implementations.

Each utility is developed with attention to correctness, error handling, memory management, and system interaction.

The project is not intended to replace GNU Coreutils or provide a complete Unix shell. It is an exploration of systems programming through the development of practical command-line software.

## On what systems does it run?

FromScratch is primarily developed for Linux and targets Unix-like environments.

The project relies on standard C libraries and, where necessary, POSIX interfaces for filesystem operations and interaction with the operating system.

Development and testing are currently performed on:

- Linux
- GCC
- GNU Make

Portability to other Unix-like systems may be considered as development progresses.

## Utilities

The project aims to implement a collection of basic and intermediate command-line utilities.

The initial development includes:

**Basic utilities**

- `echo` — Display text.
- `pwd` — Print the current working directory.
- `touch` — Create files and update timestamps.
- `cat` — Read and display file contents.
- `mkdir` — Create directories.
- `head` — Display the beginning of files.

**Additional utilities**

- `wc` — Count lines, words, and bytes.
- `ls` — List directory contents.
- `tail` — Display the end of files.
- `cp` — Copy files.
- `mv` — Move or rename files.
- `rm` — Remove files and directories.
- `chmod` — Change file permissions.
- `grep` — Search for patterns in text.
- `find` — Search for files and directories.

The list is not exhaustive and may change as the project develops.

## Building From Source

The project is written in C and requires a C compiler and the appropriate development tools.

The development environment currently uses:

- GCC (GNU Compiler Collection)
- GNU Make
- Git

Build instructions and compilation details will be maintained as the project structure and build system evolve.

## Development

Development is organized around individual utilities and their respective implementations.

The main areas of development include:

- File and directory operations.
- Standard input and output.
- Argument parsing and validation.
- Memory allocation and management.
- Error handling and reporting.
- POSIX system calls.
- Process management.
- Command interpretation.

Each utility should be independently testable and documented. Implementations will gradually gain additional options and functionality as their underlying behavior becomes better understood.

## Documentation

The project documentation will cover implementation details, supported arguments, behavior, limitations, and relevant system interfaces.

For further information about the underlying technologies, refer to:

- [Linux man-pages](https://man7.org/linux/man-pages/)
- [POSIX Specifications](https://pubs.opengroup.org/onlinepubs/9799919799/)
- [GNU Coreutils](https://www.gnu.org/software/coreutils/)
- [Linux Kernel Documentation](https://docs.kernel.org/)

## Project Status

FromScratch is an ongoing development project.

Utilities are implemented progressively, beginning with basic functionality and expanding toward more complete implementations.

The project is primarily educational and serves as a practical study of C programming, Linux, and systems programming.

## License

See the LICENSE file for licensing information.
