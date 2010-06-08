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

objs = bin/CPP_0009_Client.o bin/TestException3.o
libs = bin/cppcni_C010.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca -lsdo

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cppcni_C010.dll: bin/CPP_0009_Client.o bin/TestException3.o
	g++ $(linkopt) -o bin/cppcni_C010.dll bin/CPP_0009_Client.o bin/TestException3.o 

bin/CPP_0009_Client.o: test/CPP_0009_Client.cpp test/CPP_0009_Client.h \
                       test/Service1Proxy.h test/TestInvocation3.h
	g++ $(ccopt) -o bin/CPP_0009_Client.o test/CPP_0009_Client.cpp

bin/TestException3.o: test/TestException3.cpp test/TestException3.h
	g++ $(ccopt) -o bin/TestException3.o test/TestException3.cpp
	