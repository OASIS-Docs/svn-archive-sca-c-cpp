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

objs = bin/Service1Impl7.o bin/Service4Impl.o 
libs = bin/Service1Impl7.dll bin/Service4Impl.dll 

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/Service1Impl7.dll: bin/Service1Impl7.o 
	gcc $(linkopt) -o bin/Service1Impl7.dll bin/Service1Impl7.o 

bin/Service4Impl.dll: bin/Service4Impl.o 
	gcc $(linkopt) -o bin/Service4Impl.dll bin/Service4Impl.o 

bin/Service1Impl7.o: test/Service1Impl7.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl7.o test/Service1Impl7.c

bin/Service4Impl.o: test/Service4Impl.c test/Service4.h
	gcc $(ccopt) -o bin/Service4Impl.o test/Service4Impl.c
	