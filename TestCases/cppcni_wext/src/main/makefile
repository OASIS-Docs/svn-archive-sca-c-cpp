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

objs = bin/Service1Impl42.o bin/Service1Impl44.o bin/Service1Impl45.o bin/Service1Impl46.o \
       bin/Service1Impl47.o bin/Service1Impl49.o \
       bin/Service35Impl.o bin/Service37Impl.o bin/Service38Impl.o bin/Service39Impl.o \
       bin/Service40Impl.o bin/Service42Impl.o
libs = bin/cppcniwext.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca -lsdo

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cppcniwext.dll: bin/Service1Impl42.o bin/Service1Impl44.o bin/Service1Impl45.o \
                    bin/Service1Impl46.o bin/Service1Impl47.o bin/Service1Impl49.o \
                    bin/Service35Impl.o bin/Service37Impl.o bin/Service38Impl.o bin/Service39Impl.o \
                    bin/Service40Impl.o  bin/Service42Impl.o
	g++ $(linkopt) -o bin/cppcniwext.dll \
	                  bin/Service1Impl42.o bin/Service1Impl44.o bin/Service1Impl45.o \
	                  bin/Service1Impl46.o bin/Service1Impl47.o bin/Service1Impl49.o \
	                  bin/Service35Impl.o bin/Service37Impl.o bin/Service38Impl.o bin/Service39Impl.o \
	                  bin/Service40Impl.o  bin/Service42Impl.o

bin/Service1Impl42.o: test/Service1Impl42.cpp test/Service1Impl42.h \
                        test/Service1.h test/Service35Proxy.h
	g++ $(ccopt) -o bin/Service1Impl42.o test/Service1Impl42.cpp

bin/Service1Impl44.o: test/Service1Impl44.cpp test/Service1Impl44.h \
                        test/Service1.h test/Service37Proxy.h
	g++ $(ccopt) -o bin/Service1Impl44.o test/Service1Impl44.cpp

bin/Service1Impl45.o: test/Service1Impl45.cpp test/Service1Impl45.h \
                        test/Service1.h test/Service38Proxy.h
	g++ $(ccopt) -o bin/Service1Impl45.o test/Service1Impl45.cpp

bin/Service1Impl46.o: test/Service1Impl46.cpp test/Service1Impl46.h \
                        test/Service1.h test/Service39Proxy.h
	g++ $(ccopt) -o bin/Service1Impl46.o test/Service1Impl46.cpp

bin/Service1Impl47.o: test/Service1Impl47.cpp test/Service1Impl47.h \
                        test/Service1.h test/Service40Proxy.h
	g++ $(ccopt) -o bin/Service1Impl47.o test/Service1Impl47.cpp

bin/Service1Impl49.o: test/Service1Impl49.cpp test/Service1Impl49.h \
                        test/Service1.h test/Service42Proxy.h
	g++ $(ccopt) -o bin/Service1Impl49.o test/Service1Impl49.cpp

bin/Service35Impl.o: test/Service35Impl.cpp test/Service35Impl.h test/Service35.h
	g++ $(ccopt) -o bin/Service35Impl.o test/Service35Impl.cpp

bin/Service37Impl.o: test/Service37Impl.cpp test/Service37Impl.h test/Service37.h
	g++ $(ccopt) -o bin/Service37Impl.o test/Service37Impl.cpp

bin/Service38Impl.o: test/Service38Impl.cpp test/Service38Impl.h test/Service38.h
	g++ $(ccopt) -o bin/Service38Impl.o test/Service38Impl.cpp
	
bin/Service39Impl.o: test/Service39Impl.cpp test/Service39Impl.h test/Service39.h
	g++ $(ccopt) -o bin/Service39Impl.o test/Service39Impl.cpp
	
bin/Service40Impl.o: test/Service40Impl.cpp test/Service40Impl.h test/Service40.h
	g++ $(ccopt) -o bin/Service40Impl.o test/Service40Impl.cpp
		
bin/Service42Impl.o: test/Service42Impl.cpp test/Service42Impl.h test/Service42.h
	g++ $(ccopt) -o bin/Service42Impl.o test/Service42Impl.cpp
	