CXX = g++
Makeflags = -Wall -Wextra -g -std=c++17
SRC = hello.cc name.cc
OBJ = $(SRC:.cc=.o)
HED = $(SRC:.cc=.d)

all: hello

hello: $(OBJ) 
	${CXX} ${Makeflags} $+  -o $@  

%.o: %.cc Makefile
	${CXX} ${Makeflags} -c -o $@ $<

clean:
	rm -f hello $(OBJ) $(HED) 

-include $(HED)



