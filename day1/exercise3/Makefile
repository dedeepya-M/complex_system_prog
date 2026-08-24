CXX = g++
Makeflags = -Wall -Wextra -g -std=c++17
all: hello
hello: hello.o name.o 
	${CXX} ${Makeflags} hello.o name.o -o hello  

hello.o: hello.cc 
	${CXX} ${Makeflags} -c hello.cc -o hello.o

name.o : name.cc
	${CXX} ${Makeflags} -c name.cc -o name.o

clean:
	rm -f hello hello.o



