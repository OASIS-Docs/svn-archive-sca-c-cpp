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

objs = bin/Service1ImplRequires.o bin/Service1ImplIntent.o bin/Service1Impl2.o bin/Service1Impl12.o \
       bin/Service1Impl14A.o bin/Service1Impl14W.o bin/Service1Impl30.o bin/Service1Impl52.o \
       bin/Service5Impl.o bin/Service5ImplA.o bin/Service11ImplA.o bin/Service11ImplW.o \
       bin/Service15ImplA.o bin/Service24OWImpl.o bin/Service45Impl.o 
libs = bin/cppcniannot.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca -lsdo

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cppcniannot.dll: bin/Service1ImplRequires.o bin/Service1ImplIntent.o bin/Service1Impl2.o \
                     bin/Service1Impl12.o bin/Service1Impl14A.o bin/Service1Impl14W.o \
                     bin/Service1Impl30.o bin/Service1Impl52.o \
                     bin/Service5Impl.o bin/Service5ImplA.o bin/Service11ImplA.o bin/Service11ImplW.o \
                     bin/Service15ImplA.o bin/Service24OWImpl.o bin/Service45Impl.o 
	g++ $(linkopt) -o bin/cppcniannot.dll \
	                  bin/Service1ImplRequires.o bin/Service1ImplIntent.o bin/Service1Impl2.o \
	                  bin/Service1Impl12.o bin/Service1Impl14A.o bin/Service1Impl14W.o \
	                  bin/Service1Impl30.o bin/Service1Impl52.o \
	                  bin/Service5Impl.o bin/Service5ImplA.o bin/Service11ImplA.o bin/Service11ImplW.o \
	                  bin/Service15ImplA.o bin/Service24OWImpl.o bin/Service45Impl.o 

bin/Service1ImplRequires.o: test/Service1ImplRequires.cpp test/Service1ImplRequires.h \
                            test/Service1Requires.h
	g++ $(ccopt) -o bin/Service1ImplRequires.o test/Service1ImplRequires.cpp

bin/Service1ImplIntent.o: test/Service1ImplIntent.cpp test/Service1ImplIntent.h \
                            test/Service1Intent.h
	g++ $(ccopt) -o bin/Service1ImplIntent.o test/Service1ImplIntent.cpp

bin/Service1Impl2.o: test/Service1Impl2.cpp test/Service1Impl2.h test/Service1.h test/Service1Proxy.h
	g++ $(ccopt) -o bin/Service1Impl2.o test/Service1Impl2.cpp

bin/Service1Impl12.o: test/Service1Impl12.cpp test/Service1Impl12.h test/Service1.h
	g++ $(ccopt) -o bin/Service1Impl12.o test/Service1Impl12.cpp

bin/Service1Impl14A.o: test/Service1Impl14A.cpp test/Service1Impl14A.h test/Service11A.h \
                       test/Service11AProxy.h
	g++ $(ccopt) -o bin/Service1Impl14A.o test/Service1Impl14A.cpp

bin/Service1Impl14W.o: test/Service1Impl14W.cpp test/Service1Impl14W.h test/Service11W.h \
                       test/Service11WProxy.h
	g++ $(ccopt) -o bin/Service1Impl14W.o test/Service1Impl14W.cpp

bin/Service1Impl30.o: test/Service1Impl30.cpp test/Service1Impl30.h test/Service1.h \
                      test/Service1Proxy.h
	g++ $(ccopt) -o bin/Service1Impl30.o test/Service1Impl30.cpp

bin/Service1Impl52.o: test/Service1Impl52.cpp test/Service1Impl52.h test/Service1.h \
                      test/Service45Proxy.h
	g++ $(ccopt) -o bin/Service1Impl52.o test/Service1Impl52.cpp

bin/Service5Impl.o: test/Service5Impl.cpp test/Service5Impl.h test/Service5.h \
                    test/Service5CallbackProxy.h
	g++ $(ccopt) -o bin/Service5Impl.o test/Service5Impl.cpp

bin/Service5ImplA.o: test/Service5ImplA.cpp test/Service5ImplA.h test/Service5A.h
	g++ $(ccopt) -o bin/Service5ImplA.o test/Service5ImplA.cpp

bin/Service11ImplA.o: test/Service11ImplA.cpp test/Service11ImplA.h test/Service11A.h
	g++ $(ccopt) -o bin/Service11ImplA.o test/Service11ImplA.cpp

bin/Service11ImplW.o: test/Service11ImplW.cpp test/Service11ImplW.h test/Service11W.h
	g++ $(ccopt) -o bin/Service11ImplW.o test/Service11ImplW.cpp

bin/Service15ImplA.o: test/Service15ImplA.cpp test/Service15ImplA.h test/Service15A.h
	g++ $(ccopt) -o bin/Service15ImplA.o test/Service15ImplA.cpp

bin/Service24OWImpl.o: test/Service24OWImpl.cpp test/Service24OWImpl.h test/Service24OW.h
	g++ $(ccopt) -o bin/Service24OWImpl.o test/Service24OWImpl.cpp

bin/Service45Impl.o: test/Service45Impl.cpp test/Service45Impl.h test/Service45.h 
	g++ $(ccopt) -o bin/Service45Impl.o test/Service45Impl.cpp

	