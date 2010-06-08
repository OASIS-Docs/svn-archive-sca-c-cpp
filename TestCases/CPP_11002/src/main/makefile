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

objs = bin/Service11Impl.o 
libs = bin/cpp_11002.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca -lsdo

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cpp_11002.dll: bin/Service11Impl.o
	g++ $(linkopt) -o bin/cpp_11001.dll bin/Service11Impl.o

bin/Service11Impl.o: test/Service11Impl.cpp test/Service11Impl.h test/Service11.h
	g++ $(ccopt) -o bin/Service11Impl.o test/Service11Impl.cpp
	