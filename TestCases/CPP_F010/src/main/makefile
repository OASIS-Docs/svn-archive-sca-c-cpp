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
libs = bin/cppcni_F010.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca -lsdo

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cppcni_F010.dll: bin/Service1Impl25.o bin/Service20Impl.o 
	g++ $(linkopt) -o bin/cppcni_F010.dll bin/Service1Impl25.o bin/Service20Impl.o 

bin/Service1Impl25.o: test/Service1Impl25.cpp test/Service1Impl25.h test/Service1.h \
                      test/Service20Proxy.h
	g++ $(ccopt) -o bin/Service1Impl25.o test/Service1Impl25.cpp

bin/Service20Impl.o: test/Service20Impl.cpp test/Service20Impl.h test/Service20.h
	g++ $(ccopt) -o bin/Service20Impl.o test/Service20Impl.cpp
	