# 0x09. C - Static libraries

## Description
This project is part of the low-level programming curriculum. It covers
static libraries: compiling functions into object files, bundling them
into a library with ar, indexing it with ranlib, and linking programs
against it.

## Requirements
- Ubuntu 20.04 LTS
- gcc with the flags -Wall -Werror -Wextra -pedantic -std=gnu89
- Betty coding style

## Files
| File | Description |
|------|-------------|
| main.h | Header file with the prototypes of all functions in the library |
| libmy.a | Static library containing 20 functions from previous projects |
| create_static_lib.sh | Script that builds liball.a from all .c files in the current directory |

## Author
Bemnet Kebede
