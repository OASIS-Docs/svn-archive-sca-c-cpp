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

objs = bin/Service1Impl21.o bin/Service14Impl.o 
libs = bin/cpp_8004.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca -lsdo

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cpp_8004.dll: bin/Service1Impl21.o bin/Service14Impl.o 
	g++ $(linkopt) -o bin/cpp_8004.dll bin/Service1Impl21.o bin/Service14Impl.o 

bin/Service1Impl21.o: test/Service1Impl21.cpp test/Service1Impl21.h test/Service1.h \
                      test/Service14Proxy.h
	g++ $(ccopt) -o bin/Service1Impl21.o test/Service1Impl21.cpp

bin/Service14Impl.o: test/Service14Impl.cpp test/Service14Impl.h test/Service14.h
	g++ $(ccopt) -o bin/Service14Impl.o test/Service14Impl.cpp
	