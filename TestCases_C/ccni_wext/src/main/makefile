# Copyright(C) OASIS(R) 2010. All Rights Reserved.
# OASIS trademark, IPR and other policies apply.   
#
# This is a sample makefile and can be modified as needed for a specific implementation
#
# The actual SCA contribution is constructed by copying:
# The META-INF subdirectory
# The resources subidirectory
# The interface header files and the componentType files of the test subdirectory
# The libraries of the bin subdirectory after the make completes
#
# Also add:
# The necessary generated componentType files to the test subdirectory
# The necessary generated composite files to the resources subdirectory

objs = bin/Service1Impl44.o bin/Service1Impl45.o bin/Service1Impl46.o bin/Service1Impl47.o \
       bin/Service1Impl48.o bin/Service1Impl49.o bin/Service1Impl50.o \
       bin/Service37Impl.o bin/Service38Impl.o bin/Service39Impl.o bin/Service40Impl.o \
       bin/Service41Impl.o bin/Service42Impl.o bin/Service43Impl.o
libs = bin/Service1Impl44.dll bin/Service1Impl45.dll bin/Service1Impl46.dll bin/Service1Impl47.dll \
       bin/Service1Impl48.dll bin/Service1Impl49.dll bin/Service1Impl50.dll \
       bin/Service37Impl.dll bin/Service38Impl.dll bin/Service39Impl.dll bin/Service40Impl.dll \
       bin/Service41Impl.dll bin/Service42Impl.dll bin/Service43Impl.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/Service1Impl44.dll: bin/Service1Impl44.o 
	gcc $(linkopt) -o bin/Service1Impl44.dll bin/Service1Impl44.o 

bin/Service1Impl45.dll: bin/Service1Impl45.o 
	gcc $(linkopt) -o bin/Service1Impl45.dll bin/Service1Impl45.o 

bin/Service1Impl46.dll: bin/Service1Impl46.o 
	gcc $(linkopt) -o bin/Service1Impl46.dll bin/Service1Impl46.o 

bin/Service1Impl47.dll: bin/Service1Impl47.o 
	gcc $(linkopt) -o bin/Service1Impl47.dll bin/Service1Impl47.o 

bin/Service1Impl48.dll: bin/Service1Impl48.o 
	gcc $(linkopt) -o bin/Service1Impl48.dll bin/Service1Impl48.o 

bin/Service1Impl49.dll: bin/Service1Impl49.o 
	gcc $(linkopt) -o bin/Service1Impl49.dll bin/Service1Impl49.o 

bin/Service1Impl50.dll: bin/Service1Impl50.o 
	gcc $(linkopt) -o bin/Service1Impl50.dll bin/Service1Impl50.o 

bin/Service37Impl.dll: bin/Service37Impl.o 
	gcc $(linkopt) -o bin/Service37Impl.dll bin/Service37Impl.o 

bin/Service38Impl.dll: bin/Service38Impl.o 
	gcc $(linkopt) -o bin/Service38Impl.dll bin/Service38Impl.o 

bin/Service39Impl.dll: bin/Service39Impl.o 
	gcc $(linkopt) -o bin/Service39Impl.dll bin/Service39Impl.o 

bin/Service40Impl.dll: bin/Service40Impl.o 
	gcc $(linkopt) -o bin/Service40Impl.dll bin/Service40Impl.o 

bin/Service41Impl.dll: bin/Service41Impl.o 
	gcc $(linkopt) -o bin/Service41Impl.dll bin/Service41Impl.o 

bin/Service42Impl.dll: bin/Service42Impl.o 
	gcc $(linkopt) -o bin/Service42Impl.dll bin/Service42Impl.o 

bin/Service43Impl.dll: bin/Service43Impl.o 
	gcc $(linkopt) -o bin/Service43Impl.dll bin/Service43Impl.o 

bin/Service1Impl44.o: test/Service1Impl44.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl44.o test/Service1Impl44.c

bin/Service1Impl45.o: test/Service1Impl45.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl45.o test/Service1Impl45.c

bin/Service1Impl46.o: test/Service1Impl46.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl46.o test/Service1Impl46.c

bin/Service1Impl47.o: test/Service1Impl47.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl47.o test/Service1Impl47.c

bin/Service1Impl48.o: test/Service1Impl48.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl48.o test/Service1Impl48.c

bin/Service1Impl49.o: test/Service1Impl49.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl49.o test/Service1Impl49.c

bin/Service1Impl50.o: test/Service1Impl50.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl50.o test/Service1Impl50.c

bin/Service37Impl.o: test/Service37Impl.c test/Service37.h
	gcc $(ccopt) -o bin/Service37Impl.o test/Service37Impl.c

bin/Service38Impl.o: test/Service38Impl.c test/Service38.h
	gcc $(ccopt) -o bin/Service38Impl.o test/Service38Impl.c

bin/Service39Impl.o: test/Service39Impl.c test/Service39.h
	gcc $(ccopt) -o bin/Service39Impl.o test/Service39Impl.c

bin/Service40Impl.o: test/Service40Impl.c test/Service40.h
	gcc $(ccopt) -o bin/Service40Impl.o test/Service40Impl.c

bin/Service41Impl.o: test/Service41Impl.c test/Service41.h
	gcc $(ccopt) -o bin/Service41Impl.o test/Service41Impl.c

bin/Service42Impl.o: test/Service42Impl.c test/Service42.h
	gcc $(ccopt) -o bin/Service42Impl.o test/Service42Impl.c

bin/Service43Impl.o: test/Service43Impl.c test/Service43.h
	gcc $(ccopt) -o bin/Service43Impl.o test/Service43Impl.c
	