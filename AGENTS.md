# Project rules

## Context

UPM is a package manager for linux, not forked from any existing, writen from scratch in C.
All source code is located in `src/`, Makefiles in root of repo, documentation in `doc/`, other files like configs are in `share/`.
To develop, it requires next libraries: curl, zstd, yyjson, glibc.
It's recomented to test it on fresh system, LFS system, or small container.

## Commands
* Build: `$ make all`
* Clear cache: `$ make clear`
* Run executable: `$ bin/out --version` or `$ make run args="--version"`
* Do some stuff: `$ bin/out <subcommand> [arguments] [flags]`

## Rules
1. Make it accesible for everyone: don't make it depending on libraries installed on system or on exact platform (x86_64 or ARM).
2. "KISS" - Keep it simple, stupid: don't make using this package manager a hard work.
3. Don't bloat it: don't create many functions on it, specialy the small installer image.
4. Make it free: give a user full control of system, like compiling the packages with custom flags by itself or uninstall the UPM entierly.

## Phylosophy
Main phylosophy of it is breaking all other phylosophies.
More stable than pacman-based OS, more like Debian-based,
using binaries instead of compliing from source, writen in C,
one big config file, has a big catalogue of packages,
can compile code with custom flags and more.
