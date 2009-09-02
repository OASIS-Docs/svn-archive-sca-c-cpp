objs = bin/Service1SupersetImpl2.o bin/CPP_0002_Client.o bin/TestException.o
libs = bin/cppcni.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cppcni.dll: bin/CPP_0002_Client.o bin/Service1SupersetImpl2.o bin/TestException.o
	g++ $(linkopt) -o bin/cppcni.dll bin/CPP_0002_Client.o bin/Service1SupersetImpl2.o \
	               bin/TestException.o

bin/Service1SupersetImpl2.o: test/Service1SupersetImpl2.cpp test/Service1SupersetImpl2.h \
                             test/Service1Superset.h/ test/Service1SupersetProxy.h
	g++ $(ccopt) -o bin/Service1SupersetImpl2.o test/Service1SupersetImpl2.cpp

bin/CPP_0002_Client.o: test/CPP_0002_Client.cpp test/CPP_0002_Client.h test/TestInvocation.h
	g++ $(ccopt) -o bin/CPP_0002_Client.o test/CPP_0002_Client.cpp

bin/TestException.o: test/TestException.cpp test/TestException.h
	g++ $(ccopt) -o bin/TestException.o test/TestException.cpp
	