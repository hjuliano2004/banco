CC = gcc
CFLAGS = -Wall -g

# Diretórios
SRC_DIR = .
ENTITIES_DIR = entities
SERVICES_DIR = services

# Busca todos os .c dentro das pastas
SRCS = $(wildcard $(SRC_DIR)/*.c) \
       $(wildcard $(ENTITIES_DIR)/*.c) \
       $(wildcard $(SERVICES_DIR)/**/*.c)

# Gera lista de objetos automaticamente
OBJS = $(SRCS:.c=.o)

# Nome do executável
TARGET = programa

# Regra principal
all: $(TARGET)

# Como gerar o executável
$(TARGET): $(OBJS)
    $(CC) $(CFLAGS) -o $@ $^
    @rm -f $(OBJS)   # remove os .o logo após compilar

# Como compilar cada .c em .o
%.o: %.c
    $(CC) $(CFLAGS) -c $< -o $@

# Limpeza manual
clean:
    rm -f $(TARGET) $(OBJS)

.PHONY: all clean
