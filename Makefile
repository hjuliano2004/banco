CC = gcc
CFLAGS = -Wall -g

# Pastas
SRC_DIR = .
ENTITIES_DIR = entities
SERVICES_DIR = services
CADASTRO_DIR = $(SERVICES_DIR)/cadastro
LOGIN_DIR = $(SERVICES_DIR)/login

# Arquivos fonte
SRCS = 	$(SRC_DIR)/main.c \
    	$(ENTITIES_DIR)/usuario.c \
    	$(CADASTRO_DIR)/cadastro.c \
    	$(LOGIN_DIR)/login.c

# Objetos
OBJS = $(SRCS:.c=.o)

# Executável
TARGET = programa

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^
	rm -f $(OBJS)

clean:
	rm -f $(OBJS) $(TARGET)
