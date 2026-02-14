fileIO: main.cpp
	g++ -o fileIO main.cpp

run: fileIO
	./fileIO

clean:
	rm -f fileIO

debug: main.cpp
	g++ -g -o fileIO main.cpp
