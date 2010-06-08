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

objs = bin/Service23ImplOW.o 
libs = bin/cppcni_F009.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca -lsdo

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cppcni_F009.dll: bin/Service23ImplOW.o 
	g++ $(linkopt) -o bin/cppcni_F009.dll bin/Service23ImplOW.o 

bin/Service23ImplOW.o: test/Service23ImplOW.cpp test/Service23ImplOW.h test/Service23.h
	g++ $(ccopt) -o bin/Service23ImplOW.o test/Service23ImplOW.cpp
	