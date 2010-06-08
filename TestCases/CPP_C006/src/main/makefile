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

objs = bin/Service1Impl35.o bin/Service27Impl.o
libs = bin/cppcni_C006.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca -lsdo

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cppcni_C006.dll: bin/Service1Impl35.o bin/Service27Impl.o
	g++ $(linkopt) -o bin/cppcni_C006.dll bin/Service1Impl35.o bin/Service27Impl.o
	
bin/Service1Impl35.o: test/Service1Impl35.cpp test/Service1Impl35.h \
                      test/Service1.h/ test/Service27Proxy.h
	g++ $(ccopt) -o bin/Service1Impl35.o test/Service1Impl35.cpp

bin/Service27Impl.o: test/Service27Impl.cpp test/Service27Impl.h test/Service27.h
	g++ $(ccopt) -o bin/Service27Impl.o test/Service27Impl.cpp
	