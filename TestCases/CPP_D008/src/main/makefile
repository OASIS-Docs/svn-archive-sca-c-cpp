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

objs = bin/Service1Impl42.o bin/Service35Impl.o 
libs = bin/cppcni_D008.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca -lsdo

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cppcni_D008.dll: bin/Service1Impl42.o bin/Service35Impl.o
	g++ $(linkopt) -o bin/cppcni_D008.dll \
	                  bin/Service1Impl42.o bin/Service35Impl.o 

bin/Service1Impl42.o: test/Service1Impl42.cpp test/Service1Impl42.h \
                        test/Service1.h test/Service35Proxy.h
	g++ $(ccopt) -o bin/Service1Impl42.o test/Service1Impl42.cpp

bin/Service35Impl.o: test/Service35Impl.cpp test/Service35Impl.h test/Service35.h
	g++ $(ccopt) -o bin/Service35Impl.o test/Service35Impl.cpp
	