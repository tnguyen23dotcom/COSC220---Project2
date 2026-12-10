# Tom Nguyen
# COSC_220 Project2
# makefile: builds the mini-STL library program
#   make        -> build ./library
#   make clean  -> remove the program and .o files
library: display.o menu.o
	g++ -o library display.o menu.o

display.o: display.cpp menu.h
	g++ -c display.cpp

menu.o: menu.cpp menu.h miniStack.h miniStack.cpp miniQueue.h miniQueue.cpp d_except.h
	g++ -c menu.cpp

clean:
	rm -f library display.o menu.o
