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
* Static library target (`libft.a`) as part of the expected project structure
* Documented API and function reference
* Function reference documented below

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

## Function Reference

### Character Classification

* `ft_isalpha` - Returns non-zero when the input is an ASCII letter.
* `ft_isdigit` - Returns non-zero when the input is an ASCII digit.
* `ft_isalnum` - Returns non-zero when the input is a letter or digit.
* `ft_isascii` - Returns non-zero when the input is within the ASCII range.
* `ft_isprint` - Returns non-zero when the input is a printable ASCII character.

### String Length and Search

* `ft_strlen` - Counts characters until the terminating `\0`.
* `ft_strlcpy` - Copies a source string into a bounded destination buffer.
* `ft_strlcat` - Appends a source string to a bounded destination buffer.
* `ft_strchr` - Returns the first occurrence of a character in a string.
* `ft_strrchr` - Returns the last occurrence of a character in a string.
* `ft_strncmp` - Compares two strings up to a given number of bytes.
* `ft_strnstr` - Locates a substring inside a bounded portion of another string.
* `ft_strdup` - Allocates and duplicates a string.

### Memory

* `ft_memset` - Fills a memory area with a byte value.
* `ft_bzero` - Sets a memory area to zero.
* `ft_memcpy` - Copies bytes between non-overlapping memory areas.
* `ft_memmove` - Copies bytes between overlapping or non-overlapping memory areas.
* `ft_memchr` - Searches a memory area for a byte.
* `ft_memcmp` - Compares two memory areas byte by byte.
* `ft_calloc` - Allocates zero-initialised memory with overflow protection.

### Character Conversion

* `ft_toupper` - Converts a lowercase ASCII letter to uppercase.
* `ft_tolower` - Converts an uppercase ASCII letter to lowercase.

### Conversion

* `ft_atoi` - Converts the initial numeric portion of a string into an `int`.

### Additional String Utilities

* `ft_substr` - Extracts a substring from a given string.
* `ft_strjoin` - Concatenates two strings into a newly allocated result.
* `ft_strtrim` - Removes leading and trailing characters that belong to a set.
* `ft_split` - Splits a string into an array of substrings using a delimiter.
* `ft_itoa` - Converts an integer to a newly allocated string.
* `ft_strmapi` - Builds a new string by applying a function to each character.
* `ft_striteri` - Applies a function in place to every character of a string.
* `ft_putchar_fd` - Writes one character to a file descriptor.
* `ft_putstr_fd` - Writes a string to a file descriptor.
* `ft_putendl_fd` - Writes a string followed by a newline to a file descriptor.
* `ft_putnbr_fd` - Writes an integer to a file descriptor.

### Linked List API

* `ft_lstnew` - Creates a new list node with the provided content.
* `ft_lstadd_front` - Adds a node at the beginning of a list.
* `ft_lstsize` - Counts the number of nodes in a list.
* `ft_lstlast` - Returns the last node in a list.
* `ft_lstadd_back` - Adds a node at the end of a list.
* `ft_lstdelone` - Frees one node and its content.
* `ft_lstclear` - Frees a list and every node that follows it.
* `ft_lstiter` - Applies a function to each node content.
* `ft_lstmap` - Builds a transformed copy of a list.

---

# 🛠 Building

This repository currently contains the implementation files and a dedicated test suite under the `tests/` directory. There is no root Makefile in this snapshot, so the library is not built by a default `make` target yet.

The test harness is organised under:

```text
tests/Makefile
tests/mains/
```

Once the build rules for the library are added, the expected output artifact will be:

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

The repository includes detailed test sources under `tests/mains/detailed/` and a test harness in `tests/Makefile`.

These tests are a good way to validate the implementations once the library build rules are available.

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
