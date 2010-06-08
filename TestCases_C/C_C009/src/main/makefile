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

objs = bin/Service1Impl38.o bin/Service30Impl.o 
libs = bin/Service1Impl38.dll bin/Service30Impl.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/Service1Impl38.dll: bin/Service1Impl38.o 
	gcc $(linkopt) -o bin/Service1Impl38.dll bin/Service1Impl38.o 

bin/Service30Impl.dll: bin/Service30Impl.o 
	gcc $(linkopt) -o bin/Service30Impl.dll bin/Service30Impl.o 

bin/Service1Impl38.o: test/Service1Impl38.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl38.o test/Service1Impl38.c

bin/Service30Impl.o: test/Service30Impl.c test/Service30.h
	gcc $(ccopt) -o bin/Service30Impl.o test/Service30Impl.c
	