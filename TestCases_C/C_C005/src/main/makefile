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

objs = bin/C_0007_Client.o 
libs = bin/C_0007_Client.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/C_0007_Client.dll: bin/C_0007_Client.o 
	gcc $(linkopt) -o bin/C_0007_Client.dll bin/C_0007_Client.o 

bin/C_0007_Client.o: test/C_0007_Client.c test/TestInterface1.h
	gcc $(ccopt) -o bin/C_0007_Client.o test/C_0007_Client.c
	