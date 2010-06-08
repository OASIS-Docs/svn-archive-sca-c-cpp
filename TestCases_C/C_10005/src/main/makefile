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

objs = bin/Service1Impl25P.o bin/Service20ImplP.o 

libs = bin/Service1Impl25P.exe bin/Service20ImplP.exe

ccopt = -c -g -I..
linkoptp = -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/Service1Impl25P.exe: bin/Service1Impl25P.o 
	gcc $(linkoptp) -o bin/Service1Impl25P.exe bin/Service1Impl25P.o 

bin/Service20ImplP.exe: bin/Service20ImplP.o 
	gcc $(linkoptp) -o bin/Service20ImplP.exe bin/Service20ImplP.o 

bin/Service1Impl25P.o: test/Service1Impl25P.c test/Service1P.h
	gcc $(ccopt) -o bin/Service1Impl25P.o test/Service1Impl25P.c

bin/Service20ImplP.o: test/Service20ImplP.c test/Service20P.h
	gcc $(ccopt) -o bin/Service20ImplP.o test/Service20ImplP.c
	