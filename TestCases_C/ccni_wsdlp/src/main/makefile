# Copyright(C) OASIS(R) 2010. All Rights Reserved.
# OASIS trademark, IPR and other policies apply.   
#
# This is a sample makefile and can be modified as needed for a specific implementation
#
# The actual SCA contribution is constructed by copying:
# The META-INF subdirectory
# The resources subidirectory
# The interface header files and the componentType files of the test subdirectory
# The executables of the bin subdirectory after the make completes

objs = bin/Service1ImplUP.o bin/Service1Impl24P.o bin/Service1Impl41P.o \
       bin/Service19ImplP.o bin/Service33ImplP.o
libs = bin/Service1ImplUP.exe bin/Service1Impl24P.exe bin/Service1Impl41P.exe \
       bin/Service19ImplP.exe bin/Service33ImplP.exe

ccopt = -c -g -I..
linkoptp = -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/Service1ImplUP.exe: bin/Service1ImplUP.o 
	gcc $(linkoptp) -o bin/Service1ImplUP.exe bin/Service1ImplUP.o 

bin/Service1Impl24P.exe: bin/Service1Impl24P.o 
	gcc $(linkoptp) -o bin/Service1Impl24P.exe bin/Service1Impl24P.o 

bin/Service1Impl41P.exe: bin/Service1Impl41P.o 
	gcc $(linkoptp) -o bin/Service1Impl41P.exe bin/Service1Impl41P.o 

bin/Service19ImplP.exe: bin/Service19ImplP.o 
	gcc $(linkoptp) -o bin/Service19ImplP.exe bin/Service19ImplP.o 

bin/Service33ImplP.exe: bin/Service33ImplP.o 
	gcc $(linkoptp) -o bin/Service33ImplP.exe bin/Service33ImplP.o 

bin/Service1ImplUP.o: test/Service1ImplUP.c test/Service1UP.h
	gcc $(ccopt) -o bin/Service1ImplUP.o test/Service1ImplUP.c

bin/Service1Impl24P.o: test/Service1Impl24P.c test/Service1P.h
	gcc $(ccopt) -o bin/Service1Impl24P.o test/Service1Impl24P.c

bin/Service1Impl41P.o: test/Service1Impl41P.c test/Service1P.h
	gcc $(ccopt) -o bin/Service1Impl41P.o test/Service1Impl41P.c

bin/Service19ImplP.o: test/Service19ImplP.c test/Service19P.h
	gcc $(ccopt) -o bin/Service19ImplP.o test/Service19ImplP.c

bin/Service33ImplP.o: test/Service33ImplP.c test/Service33P.h
	gcc $(ccopt) -o bin/Service33ImplP.o test/Service33ImplP.c
	