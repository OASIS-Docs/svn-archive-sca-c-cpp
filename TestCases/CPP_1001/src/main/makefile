objs = bin/Service1OverloadImpl.o bin/CPP_0003_Client.o bin/TestException.o
libs = bin/cpp_1001.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cpp_1001.dll: bin/CPP_0003_Client.o bin/Service1OverloadImpl.o bin/TestException.o
	g++ $(linkopt) -o bin/cpp_1001.dll bin/CPP_0003_Client.o bin/Service1OverloadImpl.o \
	               bin/TestException.o

bin/Service1OverloadImpl.o: test/Service1OverloadImpl.cpp test/Service1OverloadImpl.h \
                            test/Service1Overload.h
	g++ $(ccopt) -o bin/Service1OverloadImpl.o test/Service1OverloadImpl.cpp

bin/CPP_0003_Client.o: test/CPP_0003_Client.cpp test/CPP_0003_Client.h test/TestInvocation.h
	g++ $(ccopt) -o bin/CPP_0003_Client.o test/CPP_0003_Client.cpp

bin/TestException.o: test/TestException.cpp test/TestException.h
	g++ $(ccopt) -o bin/TestException.o test/TestException.cpp
	