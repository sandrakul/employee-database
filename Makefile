empdatabaseOutput: load.o search.o main.o
	gcc load.o search.o main.o -o emp_database_output

load.o: load.c
	gcc -Wall -std=c99 -c load.c

search.o: search.c
	gcc -Wall -std=c99 -c search.c

main.o: main.c
	gcc -Wall -std=c99 -c main.c

clean:
	rm *.o emp_database_output