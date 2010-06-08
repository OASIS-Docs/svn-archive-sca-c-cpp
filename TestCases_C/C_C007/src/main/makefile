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

objs = bin/Service1Impl36.o bin/Service28Impl.o 
libs = bin/Service1Impl36.dll bin/Service28Impl.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/Service1Impl36.dll: bin/Service1Impl36.o 
	gcc $(linkopt) -o bin/Service1Impl36.dll bin/Service1Impl36.o 

bin/Service28Impl.dll: bin/Service28Impl.o 
	gcc $(linkopt) -o bin/Service28Impl.dll bin/Service28Impl.o 

bin/Service1Impl36.o: test/Service1Impl36.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl36.o test/Service1Impl36.c

bin/Service28Impl.o: test/Service28Impl.c test/Service28.h
	gcc $(ccopt) -o bin/Service28Impl.o test/Service28Impl.c
	