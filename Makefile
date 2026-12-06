lab1Output: lab1A.o lab1B.o lab1Main.o
	gcc lab1A.o lab1B.o lab1Main.o -o lab1_output

load.o: load.c
	gcc -Wall -std=c99 -c load.c

search.o: search.c
	gcc -Wall -std=c99 -c search.c

main.o: main.c
	gcc -Wall -std=c99 -c main.c

clean:
	rm *.o emp_database_output