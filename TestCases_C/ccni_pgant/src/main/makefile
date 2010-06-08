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

objs = bin/Service1Impl15AP.o bin/Service1Impl15WP.o \
       bin/Service11ImplAP.o bin/Service11ImplWP.o
libs = bin/Service1Impl15AP.exe bin/Service1Impl15WP.exe \
       bin/Service11ImplAP.exe bin/Service11ImplWP.exe

ccopt = -c -g -I..
linkoptp = -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/Service1Impl15AP.exe: bin/Service1Impl15AP.o 
	gcc $(linkoptp) -o bin/Service1Impl15AP.exe bin/Service1Impl15AP.o 

bin/Service1Impl15WP.exe: bin/Service1Impl15WP.o 
	gcc $(linkoptp) -o bin/Service1Impl15WP.exe bin/Service1Impl15WP.o 

bin/Service11ImplAP.exe: bin/Service11ImplAP.o 
	gcc $(linkoptp) -o bin/Service11ImplAP.exe bin/Service11ImplAP.o 

bin/Service11ImplWP.exe: bin/Service11ImplWP.o 
	gcc $(linkoptp) -o bin/Service11ImplWP.exe bin/Service11ImplWP.o 

bin/Service1Impl15AP.o: test/Service1Impl15AP.c test/Service1P.h
	gcc $(ccopt) -o bin/Service1Impl15AP.o test/Service1Impl15AP.c

bin/Service1Impl15WP.o: test/Service1Impl15WP.c test/Service1P.h
	gcc $(ccopt) -o bin/Service1Impl15WP.o test/Service1Impl15WP.c

bin/Service11ImplAP.o: test/Service11ImplAP.c test/Service11AP.h
	gcc $(ccopt) -o bin/Service11ImplAP.o test/Service11ImplAP.c

bin/Service11ImplWP.o: test/Service11ImplWP.c test/Service11WP.h
	gcc $(ccopt) -o bin/Service11ImplWP.o test/Service11ImplWP.c
	