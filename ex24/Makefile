# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: bcosta-b <bcosta-b@student.42sp.org.br>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/08 15:59:51 by bcosta-b          #+#    #+#              #
#    Updated: 2025/07/08 16:31:04 by bcosta-b         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Nome da biblioteca final que será gerada
NAME = libft.a

# Lista dos arquivos fonte .c, localizados no diretório "srcs"
SRCS = \
	srcs/ft_putchar.c \
	srcs/ft_putstr.c \
	srcs/ft_strcmp.c \
	srcs/ft_strlen.c \
	srcs/ft_swap.c

# A partir da lista de arquivos .c, geramos a lista de arquivos objeto .o
# Cada .o é um arquivo intermediário com o código compilado de um .c
# Ex: srcs/ft_strlen.c → srcs/ft_strlen.o
OBJS = $(SRCS:.c=.o)

# Comando do compilador C
CC = cc

# Flags de compilação:
# -Wall   → mostra todos os warnings comuns
# -Wextra → mostra warnings extras
# -Werror → trata qualquer warning como erro
# -Iincludes → adiciona o diretório "includes" ao caminho de busca de headers
CFLAGS = -Wall -Wextra -Werror -Iincludes

# Comando usado para criar a biblioteca estática (arquivo .a)
# ar: archiver (utilitário de biblioteca)
# r: insere ou substitui arquivos
# c: cria a biblioteca se ela não existir
# s: cria um índice para acelerar links
AR = ar rcs

# Comando para remover arquivos (usado em clean/fclean)
RM = rm -f

# Regra padrão chamada ao rodar "make"
# Depende da existência do arquivo libft.a
all: $(NAME)

# Regra que cria libft.a a partir dos arquivos objeto (.o)
# Aqui o make automaticamente entende como transformar .c em .o
# por meio de regras implícitas
$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

# Regra para deletar apenas os arquivos objeto (.o)
# Usada para "limpar" o projeto sem apagar a biblioteca
clean:
	$(RM) $(OBJS)

# Regra que executa o clean e também remove a biblioteca final
fclean: clean
	$(RM) $(NAME)

# Regra para refazer tudo do zero: deleta tudo e recompila
re: fclean all

# Declara que essas regras não são arquivos (evita conflito com arquivos de mesmo nome)
.PHONY: all clean fclean re