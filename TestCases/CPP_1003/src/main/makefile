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

objs = bin/Service7Impl.o bin/Service1Callback7Impl.o
libs = bin/cpp_1003.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca -lsdo

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cpp_1003.dll: bin/Service7Impl.o bin/Service1Callback7Impl.o
	g++ $(linkopt) -o bin/cpp_1003.dll bin/Service7Impl.o bin/Service1Callback7Impl.o

bin/Service7Impl.o: test/Service7Impl.cpp test/Service7Impl.h
	g++ $(ccopt) -o bin/Service7Impl.o test/Service7Impl.cpp

bin/Service1Callback7Impl.o: test/Service1Callback7Impl.cpp test/Service1Callback7Impl.h
	g++ $(ccopt) -o bin/Service1Callback7Impl.o test/Service1Callback7Impl.cpp
	