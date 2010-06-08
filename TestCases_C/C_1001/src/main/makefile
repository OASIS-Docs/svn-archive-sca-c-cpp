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

objs = bin/Service1Callback6Impl.o bin/Service6Impl.o
libs = bin/Service1Callback6Impl.dll bin/Service6Impl.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/Service1Callback6Impl.dll: bin/Service1Callback6Impl.o 
	gcc $(linkopt) -o bin/Service1Callback6Impl.dll bin/Service1Callback6Impl.o 

bin/Service6Impl.dll: bin/Service6Impl.o 
	gcc $(linkopt) -o bin/Service6Impl.dll bin/Service6Impl.o 

bin/Service1Callback6Impl.o: test/Service1Callback6Impl.c test/Service1.h test/Service6Callback.h
	gcc $(ccopt) -o bin/Service1Callback6Impl.o test/Service1Callback6Impl.c

bin/Service6Impl.o: test/Service6Impl.c test/Service6.h
	gcc $(ccopt) -o bin/Service6Impl.o test/Service6Impl.c
