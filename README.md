This project has been created as part of the 42 curriculum by ainarako.

# Libft

## 📘 Description

Libft is a custom C library that reimplements essential standard C library functions and extends them with additional utilities for memory handling, string manipulation, file descriptor output, and linked list management.

The objective of this project is to understand how fundamental C functions work internally by reimplementing them, without relying on the standard library.

---

Detailed Library Overview

The library is divided into three main parts:

Part 1 – Libc Reimplementations

Reimplementation of standard C functions including:

- Character classification (`ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`)
- String functions (`ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`)
- Memory functions (`ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`)
- Conversion function (`ft_atoi`)
- Case conversion (`ft_toupper`, `ft_tolower`)
- Dynamic memory allocation (`ft_calloc`, `ft_strdup`)

---

Part 2 – Additional Utility Functions

Custom functions that are not in the standard library:

- `ft_substr`
- `ft_strjoin`
- `ft_strtrim`
- `ft_split`
- `ft_itoa`
- `ft_strmapi`
- `ft_striteri`
- `ft_putchar_fd`
- `ft_putstr_fd`
- `ft_putendl_fd`
- `ft_putnbr_fd`

These functions simplify string processing and output handling.

---

Part 3 – Linked List Implementation

A singly linked list structure:

typedef struct s_list
{
    void *content;
    struct s_list *next;
} t_list;


# Compilation

To compile the library, use the commande `make`

This generates the static library containing all the functions: `libft.a`.

Available Makefile Rules
make        # Compile the library
make clean  # Remove object files
make fclean # Remove object files and library
make re     # Rebuild everything

Compilation flags:

`-Wall -Wextra -Werror`

The library is created using the `ar rcs` command as required.
