# This is a sample makefile and can be modified as needed for a specific implementation
#
# The actual SCA contribution is constructed by copying:
# The META-INF subdirectory
# The resources subidirectory
# The interface header files and the componentType files of the test subdirectory
# The libraries of the bin subdirectory after the make completes

objs = bin/Service1Impl.o bin/Service1ImplU.o bin/Service1Impl24U.o bin/Service1Impl39.o \
       bin/Service19ImplU.o bin/Service31Impl.o \
       bin/OperationFault.o 
libs = bin/cppcniwsdl.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cppcniwsdl.dll: bin/Service1Impl.o bin/Service1ImplU.o bin/Service1Impl24U.o bin/Service1Impl39.o \
                    bin/Service19ImplU.o bin/Service31Impl.o \
                    bin/OperationFault.o 
	g++ $(linkopt) -o bin/cppcniwsdl.dll \
	                  bin/Service1Impl.o bin/Service1ImplU.o bin/Service1Impl24U.o \
	                  bin/Service1Impl39.o \
	                  bin/Service19ImplU.o bin/Service31Impl.o \
	                  bin/OperationFault.o 

bin/Service1Impl.o: test/Service1Impl.cpp test/Service1Impl.h test/Service1.h
	g++ $(ccopt) -o bin/Service1Impl.o test/Service1Impl.cpp

bin/Service1ImplU.o: test/Service1ImplU.cpp test/Service1ImplU.h test/Service1U.h
	g++ $(ccopt) -o bin/Service1ImplU.o test/Service1ImplU.cpp

bin/Service1Impl24U.o: test/Service1Impl24U.cpp test/Service1Impl24U.h test/Service1.h \
                      test/Service19UProxy.h
	g++ $(ccopt) -o bin/Service1Impl24U.o test/Service1Impl24U.cpp

bin/Service1Impl39.o: test/Service1Impl39.cpp test/Service1Impl39.h \
                        test/Service1.h test/Service31Proxy.h
	g++ $(ccopt) -o bin/Service1Impl39.o test/Service1Impl39.cpp

bin/Service19ImplU.o: test/Service19ImplU.cpp test/Service19ImplU.h test/Service19U.h
	g++ $(ccopt) -o bin/Service19ImplU.o test/Service19ImplU.cpp

bin/Service31Impl.o: test/Service31Impl.cpp test/Service31Impl.h test/Service31.h test/OperationFault.h
	g++ $(ccopt) -o bin/Service31Impl.o test/Service31Impl.cpp

bin/OperationFault.o: test/OperationFault.cpp test/OperationFault.h
	g++ $(ccopt) -o bin/OperationFault.o test/OperationFault.cpp
	