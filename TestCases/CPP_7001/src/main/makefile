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
libs = bin/cpp_7001.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca -lsdo

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cpp_7001.dll: bin/Service1Impl7.o bin/Service4Impl.o 
	g++ $(linkopt) -o bin/cpp_7001.dll bin/Service1Impl7.o bin/Service4Impl.o 

bin/Service1Impl7.o: test/Service1Impl7.cpp test/Service1Impl7.h test/Service1.h test/Service4Proxy.h
	g++ $(ccopt) -o bin/Service1Impl7.o test/Service1Impl7.cpp

bin/Service4Impl.o: test/Service4Impl.cpp test/Service4Impl.h test/Service4.h
	g++ $(ccopt) -o bin/Service4Impl.o test/Service4Impl.cpp
	