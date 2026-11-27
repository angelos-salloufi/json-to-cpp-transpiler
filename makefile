all:	exec

exec:	code.cpp
	g++ -std=c++11 code.cpp -o exec
	clear

clean:
	rm -rf *o exec
	clear

run:	code.cpp
	g++ -std=c++11 code.cpp -o exec
	./exec
	rm -rf *o exec
