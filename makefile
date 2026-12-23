all : sort.o func.o
    gcc sort.o func.o && rm *.o && ./a.out
func.o : func.c
    gcc -c func.c
sort.o : sort.c
    gcc -c sort.c
    
