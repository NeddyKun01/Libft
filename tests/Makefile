# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: neddykun <neddykun@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/07/06 11:02:52 by neddykun          #+#    #+#              #
#    Updated: 2026/07/06 11:02:52 by neddykun         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# PT: Compilador e flags usados nos testes.
# EN: Compiler and flags used for the tests.
CC=cc
CFLAGS=-Wall -Wextra -Werror

.DEFAULT_GOAL := all

# PT: Caminhos para a biblioteca e para os testes.
# EN: Paths to the library and the test sources.
ROOT_DIR=..
TEST_SRC_DIR=mains/detailed
BUILD_DIR=bin
LIBFT=$(ROOT_DIR)/libft.a

# PT: Lista de testes detalhados a compilar.
# EN: List of detailed test programs to build.
TESTS=	ft_isalpha \
		ft_isdigit \
		ft_isalnum \
		ft_isascii \
		ft_isprint \
		ft_toupper \
		ft_tolower \
		ft_strlen \
		ft_memset \
		ft_bzero \
		ft_memcpy \
		ft_memmove \
		ft_memchr \
		ft_memcmp \
		ft_calloc \
		ft_strchr \
		ft_strrchr \
		ft_strncmp \
		ft_strnstr \
		ft_strdup \
		ft_strlcpy \
		ft_strlcat \
		ft_substr \
		ft_strjoin \
		ft_strtrim \
		ft_split \
		ft_itoa \
		ft_strmapi \
		ft_striteri \
		ft_putchar_fd \
		ft_putstr_fd \
		ft_putendl_fd \
		ft_putnbr_fd \
		ft_lstnew \
		ft_lstadd_front \
		ft_lstsize \
		ft_lstlast \
		ft_lstadd_back \
		ft_lstdelone \
		ft_lstclear \
		ft_lstiter \
		ft_lstmap

# PT: Caminho de cada executavel gerado.
# EN: Output path for each generated executable.
BINARIES=$(TESTS:%=$(BUILD_DIR)/%)

# PT: A pasta bin guarda os executaveis dos testes.
# EN: The bin folder stores the test executables.
$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

# PT: Compila a biblioteca principal antes dos testes.
# EN: Builds the main library before the tests.
$(LIBFT):
	$(MAKE) -C $(ROOT_DIR)

# PT: Constroi um teste a partir do respetivo ficheiro fonte.
# EN: Builds one test from its matching source file.
$(BUILD_DIR)/%: $(TEST_SRC_DIR)/%_main.c $(LIBFT) | $(BUILD_DIR)
	$(CC) $(CFLAGS) -I$(ROOT_DIR) -I$(TEST_SRC_DIR) $< $(LIBFT) -o $@

# PT: Constroi todos os testes e corre-os no fim.
# EN: Builds every test and runs them at the end.
all: $(BINARIES) run

# PT: Corre todos os testes ja compilados.
# EN: Runs all compiled tests.
run: $(BINARIES)
	@for test in $(BINARIES); do \
		printf "\n== %s ==\n" "$$test"; \
		./$$test || exit 1; \
	done
	@$(MAKE) -C $(ROOT_DIR) fclean

# PT: Apaga os executaveis dos testes.
# EN: Removes the test executables.
clean:
	rm -rf $(BUILD_DIR)

# PT: Apaga os executaveis dos testes e deixa a biblioteca principal intacta.
# EN: Removes the test executables and keeps the main library intact.
fclean: clean

# PT: Reconstroi tudo do zero.
# EN: Rebuilds everything from scratch.
re: fclean all

# PT: Lista de alvos que nao criam ficheiros.
# EN: Targets that do not create files.
.PHONY: all clean fclean re run
