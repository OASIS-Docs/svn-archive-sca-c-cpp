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

objs = bin/CPP_0008_Client.o bin/TestException2.o
libs = bin/cppcni_C009.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca -lsdo

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cppcni_C009.dll: bin/CPP_0008_Client.o bin/TestException2.o
	g++ $(linkopt) -o bin/cppcni_C009.dll bin/CPP_0008_Client.o bin/TestException2.o 

bin/CPP_0008_Client.o: test/CPP_0008_Client.cpp test/CPP_0008_Client.h \
                       test/Service1Proxy.h test/TestInvocation2.h
	g++ $(ccopt) -o bin/CPP_0008_Client.o test/CPP_0008_Client.cpp

bin/TestException2.o: test/TestException2.cpp test/TestException2.h
	g++ $(ccopt) -o bin/TestException2.o test/TestException2.cpp
	