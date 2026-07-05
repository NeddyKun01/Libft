# Libft

> *A fresh start. Rebuilding the 42 Common Core from scratch, one project at a time.*

![Language](https://img.shields.io/badge/Language-C-blue)
![Standard](https://img.shields.io/badge/C-C99-informational)
![License](https://img.shields.io/badge/License-MIT-green)

---

## 📖 About

**Libft** is the first project of the 42 Common Core and consists of recreating a subset of the C Standard Library while implementing additional utility functions and a generic singly linked list.

This repository is a complete rewrite of the project from scratch. The objective isn't simply to reproduce libc, but to fully understand how every function works, including its edge cases, implementation details, and memory management.

Every function has been implemented with the following principles in mind:

* Clean and readable code
* Strict Norminette compliance
* Memory safety
* Robust edge-case handling
* Code reuse whenever possible
* Maintainability over cleverness

Rather than writing the shortest solution possible, the goal is to write code that is easy to understand, explain and maintain.

---

# ✨ Features

* Complete reimplementation of essential libc functions
* Additional string and memory utilities
* Integer and string conversion utilities
* Dynamic string manipulation
* Generic singly linked list implementation
* Static library generation (`libft.a`)
* Fully documented source code
* Examples included inside source files

---

# 📂 Library Contents

## Part 1 — Libc Functions

### Character classification

* `ft_isalpha`
* `ft_isdigit`
* `ft_isalnum`
* `ft_isascii`
* `ft_isprint`

### String functions

* `ft_strlen`
* `ft_strlcpy`
* `ft_strlcat`
* `ft_strchr`
* `ft_strrchr`
* `ft_strncmp`
* `ft_strnstr`
* `ft_strdup`

### Memory functions

* `ft_memset`
* `ft_bzero`
* `ft_memcpy`
* `ft_memmove`
* `ft_memchr`
* `ft_memcmp`
* `ft_calloc`

### Character conversion

* `ft_toupper`
* `ft_tolower`

### Conversion

* `ft_atoi`

---

## Part 2 — Additional Functions

* `ft_substr`
* `ft_strjoin`
* `ft_strtrim`
* `ft_split`
* `ft_itoa`
* `ft_strmapi`
* `ft_striteri`
* `ft_putchar_fd`
* `ft_putstr_fd`
* `ft_putendl_fd`
* `ft_putnbr_fd`

---

## Part 3 — Linked Lists

Implemented using the following structure:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

Functions:

* `ft_lstnew`
* `ft_lstadd_front`
* `ft_lstsize`
* `ft_lstlast`
* `ft_lstadd_back`
* `ft_lstdelone`
* `ft_lstclear`
* `ft_lstiter`
* `ft_lstmap`

---

# 🛠 Building

Compile the library:

```bash
make
```

Useful Makefile targets:

```bash
make
make clean
make fclean
make re
```

The generated library is:

```text
libft.a
```

---

# 📚 Learning Philosophy

One of the most valuable skills a C programmer can develop is learning to read documentation.

Before implementing any function, read its manual page.

Examples:

```bash
man 3 strlen
man 3 memcpy
man 3 calloc
man 3 strchr
```

Understanding the expected behaviour from the documentation is far more valuable than searching for an implementation online.

Whenever available, the manual pages should always be considered the primary source of truth.

---

# 🔍 Testing

Most source files contain commented examples that can be enabled quickly during development.

Memory-related functions should also be tested with tools such as:

```bash
valgrind
```

or

```bash
gdb
```

to verify correctness and detect memory leaks.

---

# 📚 Recommended Resources

Official documentation:

* Linux Manual Pages (`man 3`)
* POSIX Documentation
* BSD Manual Pages (for `strlcpy()` and `strlcat()` when unavailable)

Useful commands:

```bash
man 3 <function>
```

Examples:

```bash
man 3 malloc
man 3 free
man 3 write
man 3 memcpy
```

---

# 📐 Code Style

This project follows the coding rules defined by the 42 School, including:

* Norminette compliance
* No unnecessary code duplication
* Defensive programming
* Consistent naming
* Modular implementations
* Reuse of previously implemented functions whenever appropriate

---

# 🚀 Goals

This repository is not intended to be a drop-in replacement for libc.

Its purpose is to:

* Improve problem-solving skills
* Understand pointer arithmetic
* Master dynamic memory allocation
* Learn low-level string manipulation
* Write maintainable C code
* Build strong programming fundamentals before larger projects

---

# 📄 License

This project is licensed under the MIT License.

See the `LICENSE` file for more information.
