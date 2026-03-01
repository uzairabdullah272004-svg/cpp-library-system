all: ./a.out

compRun:
	g++ -std=c++11 main.cpp Book_Types/*.cpp Employee.cpp Employee_Types/*.cpp Sections_Files/*.cpp Library.cpp Book.cpp Customers.cpp menu.cpp user.cpp -o r.out

compTest:
	g++ -std=c++11 main.cpp -o a.out

test: clean compTest; ./a.out

run: clean compRun; ./r.out

clean:
	rm -f *.out
