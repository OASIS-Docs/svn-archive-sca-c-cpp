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

objs = bin/Service1Impl47.o bin/Service40Impl.o
libs = bin/cppcni_D007.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca -lsdo

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cppcni_D007.dll: bin/Service1Impl47.o bin/Service40Impl.o  
	g++ $(linkopt) -o bin/cppcni_D007.dll \
	                  bin/Service1Impl47.o bin/Service40Impl.o  

bin/Service1Impl47.o: test/Service1Impl47.cpp test/Service1Impl47.h \
                        test/Service1.h test/Service40Proxy.h
	g++ $(ccopt) -o bin/Service1Impl47.o test/Service1Impl47.cpp

bin/Service40Impl.o: test/Service40Impl.cpp test/Service40Impl.h test/Service40.h
	g++ $(ccopt) -o bin/Service40Impl.o test/Service40Impl.cpp
	