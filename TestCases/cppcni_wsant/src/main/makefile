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

objs = bin/Service1Impl33.o bin/Service1Impl34.o bin/Service1Impl36.o \
       bin/Service25Impl.o bin/Service26Impl.o bin/Service28Impl.o \
       bin/CPP_0005_Client.o bin/CPP_0006_Client.o bin/TestException.o
libs = bin/cppcniwsant.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca -lsdo

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cppcniwsant.dll: bin/CPP_0005_Client.o bin/CPP_0006_Client.o \
                     bin/Service1Impl33.o bin/Service1Impl34.o bin/Service1Impl36.o \
                     bin/Service25Impl.o bin/Service26Impl.o bin/Service28Impl.o \
                     bin/TestException.o
	g++ $(linkopt) -o bin/cppcniwsant.dll bin/CPP_0005_Client.o bin/CPP_0006_Client.o \
	                  bin/TestException.o \
	                  bin/Service1Impl33.o bin/Service1Impl34.o bin/Service1Impl36.o \
	                  bin/Service25Impl.o bin/Service26Impl.o bin/Service28Impl.o 

bin/Service1Impl33.o: test/Service1Impl33.cpp test/Service1Impl33.h \
                      test/Service1.h/ test/Service25Proxy.h
	g++ $(ccopt) -o bin/Service1Impl33.o test/Service1Impl33.cpp

bin/Service1Impl34.o: test/Service1Impl34.cpp test/Service1Impl34.h \
                      test/Service1.h/ test/Service26Proxy.h
	g++ $(ccopt) -o bin/Service1Impl34.o test/Service1Impl34.cpp

bin/Service1Impl36.o: test/Service1Impl36.cpp test/Service1Impl36.h \
                      test/Service1.h/ test/Service28Proxy.h
	g++ $(ccopt) -o bin/Service1Impl36.o test/Service1Impl36.cpp

bin/Service25Impl.o: test/Service25Impl.cpp test/Service25Impl.h test/Service25.h
	g++ $(ccopt) -o bin/Service25Impl.o test/Service25Impl.cpp

bin/Service26Impl.o: test/Service26Impl.cpp test/Service26Impl.h test/Service26.h
	g++ $(ccopt) -o bin/Service26Impl.o test/Service26Impl.cpp

bin/Service28Impl.o: test/Service28Impl.cpp test/Service28Impl.h test/Service28.h
	g++ $(ccopt) -o bin/Service28Impl.o test/Service28Impl.cpp

bin/CPP_0005_Client.o: test/CPP_0005_Client.cpp test/CPP_0005_Client.h \
                       test/Service1Proxy.h test/TestInvocation.h
	g++ $(ccopt) -o bin/CPP_0005_Client.o test/CPP_0005_Client.cpp

bin/CPP_0006_Client.o: test/CPP_0006_Client.cpp test/CPP_0006_Client.h \
                       test/Service1Proxy.h test/TestInvocation.h
	g++ $(ccopt) -o bin/CPP_0006_Client.o test/CPP_0006_Client.cpp

bin/TestException.o: test/TestException.cpp test/TestException.h
	g++ $(ccopt) -o bin/TestException.o test/TestException.cpp
	