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

objs = bin/Service1Impl25.o bin/Service20Impl.o 
libs = bin/Service1Impl25.dll bin/Service20Impl.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/Service1Impl25.dll: bin/Service1Impl25.o 
	gcc $(linkopt) -o bin/Service1Impl25.dll bin/Service1Impl25.o 

bin/Service20Impl.dll: bin/Service20Impl.o 
	gcc $(linkopt) -o bin/Service20Impl.dll bin/Service20Impl.o 

bin/Service1Impl25.o: test/Service1Impl25.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl25.o test/Service1Impl25.c

bin/Service20Impl.o: test/Service20Impl.c test/Service20.h
	gcc $(ccopt) -o bin/Service20Impl.o test/Service20Impl.c
	