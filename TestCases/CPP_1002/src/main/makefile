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

objs = bin/Service6Impl.o bin/Service1Callback6Impl.o
libs = bin/ASM_8004.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca -lsdo

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/ASM_8004.dll: bin/Service6Impl.o bin/Service1Callback6Impl.o
	g++ $(linkopt) -o bin/ASM_8004.dll bin/Service6Impl.o bin/Service1Callback6Impl.o

bin/Service6Impl.o: test/Service6Impl.cpp test/Service6Impl.h
	g++ $(ccopt) -o bin/Service6Impl.o test/Service6Impl.cpp

bin/Service1Callback6Impl.o: test/Service1Callback6Impl.cpp test/Service1Callback6Impl.h
	g++ $(ccopt) -o bin/Service1Callback6Impl.o test/Service1Callback6Impl.cpp
	