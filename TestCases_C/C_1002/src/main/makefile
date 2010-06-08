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

objs = bin/Service1Callback7Impl.o bin/Service7Impl.o
libs = bin/Service1Callback7Impl.dll bin/Service7Impl.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/Service1Callback7Impl.dll: bin/Service1Callback7Impl.o 
	gcc $(linkopt) -o bin/Service1Callback7Impl.dll bin/Service1Callback7Impl.o 

bin/Service7Impl.dll: bin/Service7Impl.o 
	gcc $(linkopt) -o bin/Service7Impl.dll bin/Service7Impl.o 

bin/Service1Callback7Impl.o: test/Service1Callback7Impl.c test/Service1.h test/Service7Callback.h
	gcc $(ccopt) -o bin/Service1Callback7Impl.o test/Service1Callback7Impl.c

bin/Service7Impl.o: test/Service7Impl.c test/Service7.h
	gcc $(ccopt) -o bin/Service7Impl.o test/Service7Impl.c
