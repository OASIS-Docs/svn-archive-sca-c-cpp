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

objs = bin/Service1Impl35.o bin/Service27Impl.o 
libs = bin/Service1Impl35.dll bin/Service27Impl.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/Service1Impl35.dll: bin/Service1Impl35.o 
	gcc $(linkopt) -o bin/Service1Impl35.dll bin/Service1Impl35.o 

bin/Service27Impl.dll: bin/Service27Impl.o 
	gcc $(linkopt) -o bin/Service27Impl.dll bin/Service27Impl.o 

bin/Service1Impl35.o: test/Service1Impl35.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl35.o test/Service1Impl35.c

bin/Service27Impl.o: test/Service27Impl.c test/Service27.h
	gcc $(ccopt) -o bin/Service27Impl.o test/Service27Impl.c
	