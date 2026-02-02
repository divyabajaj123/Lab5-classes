all: tests

tests: tests.cpp pokemon.cpp
	g++ -std=c++11 tests.cpp pokemon.cpp -o tests


test: tests
	./tests "$(try)"

test-win:
	g++ -std=c++11 tests.cpp pokemon.cpp -o tests
	.\tests.exe
	
clean:
	rm -f tests