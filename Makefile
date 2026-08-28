CC = gcc
LIBS = -lm
SRC = src
OBJ = obj
INC = include
BIN = bin
OBJS = $(OBJ)/evalenum.o $(OBJ)/vet.o 
HDRS = $(INC)/vet.h $(INC)/msgassert.h
CFLAGS = -Wall -c -I$(INC)

EXE = $(BIN)/evalenum

all:  $(EXE)
	$(EXE) -d 10 -s
	$(EXE) -d 10 -i
	$(EXE) -d 10 -n

$(BIN)/evalenum: $(OBJS)
	$(CC) -g -o $(BIN)/evalenum $(OBJS) $(LIBS)

$(OBJ)/evalenum.o: $(HDRS) $(SRC)/evalenum.c
	$(CC) $(CFLAGS) -o $(OBJ)/evalenum.o $(SRC)/evalenum.c 

$(OBJ)/vet.o: $(HDRS) $(SRC)/vet.c
	$(CC) $(CFLAGS) -o $(OBJ)/vet.o $(SRC)/vet.c 
	
clean:
	rm -f $(EXE) $(OBJS) gmon.out
