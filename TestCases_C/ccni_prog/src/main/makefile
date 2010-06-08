# Copyright(C) OASIS(R) 2010. All Rights Reserved.
# OASIS trademark, IPR and other policies apply.   
#
# This is a sample makefile and can be modified as needed for a specific implementation
#
# The actual SCA contribution is constructed by copying:
# The META-INF subdirectory
# The resources subidirectory
# The interface header files and the componentType files of the test subdirectory
# The executables of the bin subdirectory after the make completes

objs = bin/Service1ImplP.o bin/Service1Impl15P.o bin/Service1Impl27P.o bin/Service1Impl53P.o \
       bin/Service1Callback5ImplP.o bin/Service1Callback12ImplP.o \
       bin/Service5ImplP.o bin/Service11ImplP.o bin/Service12ImplP.o bin/Service22ImplP.o \
       bin/Service46ImplP.o \
       bin/C_0003_Client.o
libs = bin/C_0003_Client.exe \
       bin/Service1ImplP.exe bin/Service1Impl15P.exe bin/Service1Impl27P.exe bin/Service1Impl53P.exe \
       bin/Service1Callback5ImplP.exe bin/Service1Callback12ImplP.exe \
       bin/Service5ImplP.exe bin/Service11ImplP.exe bin/Service12ImplP.exe bin/Service22ImplP.exe \
       bin/Service46ImplP.exe

ccopt = -c -g -I..
linkoptp = -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/C_0003_Client.exe: bin/C_0003_Client.o 
	gcc $(linkoptp) -o bin/C_0003_Client.exe bin/C_0003_Client.o 

bin/Service1ImplP.exe: bin/Service1ImplP.o 
	gcc $(linkoptp) -o bin/Service1ImplP.exe bin/Service1ImplP.o 

bin/Service1Impl15P.exe: bin/Service1Impl15P.o 
	gcc $(linkoptp) -o bin/Service1Impl15P.exe bin/Service1Impl15P.o 

bin/Service1Impl27P.exe: bin/Service1Impl27P.o 
	gcc $(linkoptp) -o bin/Service1Impl27P.exe bin/Service1Impl27P.o 

bin/Service1Impl53P.exe: bin/Service1Impl53P.o 
	gcc $(linkoptp) -o bin/Service1Impl53P.exe bin/Service1Impl53P.o 

bin/Service1Callback5ImplP.exe: bin/Service1Callback5ImplP.o 
	gcc $(linkoptp) -o bin/Service1Callback5ImplP.exe bin/Service1Callback5ImplP.o 

bin/Service1Callback12ImplP.exe: bin/Service1Callback12ImplP.o 
	gcc $(linkoptp) -o bin/Service1Callback12ImplP.exe bin/Service1Callback12ImplP.o 

bin/Service5ImplP.exe: bin/Service5ImplP.o 
	gcc $(linkoptp) -o bin/Service5ImplP.exe bin/Service5ImplP.o 

bin/Service11ImplP.exe: bin/Service11ImplP.o 
	gcc $(linkoptp) -o bin/Service11ImplP.exe bin/Service11ImplP.o 

bin/Service12ImplP.exe: bin/Service12ImplP.o 
	gcc $(linkoptp) -o bin/Service12ImplP.exe bin/Service12ImplP.o 

bin/Service22ImplP.exe: bin/Service22ImplP.o 
	gcc $(linkoptp) -o bin/Service22ImplP.exe bin/Service22ImplP.o 

bin/Service46ImplP.exe: bin/Service46ImplP.o 
	gcc $(linkoptp) -o bin/Service46ImplP.exe bin/Service46ImplP.o 

bin/Service1ImplP.o: test/Service1ImplP.c test/Service1P.h
	gcc $(ccopt) -o bin/Service1ImplP.o test/Service1ImplP.c

bin/Service1Impl15P.o: test/Service1Impl15P.c test/Service1P.h
	gcc $(ccopt) -o bin/Service1Impl15P.o test/Service1Impl15P.c

bin/Service1Impl27P.o: test/Service1Impl27P.c test/Service1P.h
	gcc $(ccopt) -o bin/Service1Impl27P.o test/Service1Impl27P.c

bin/Service1Impl53P.o: test/Service1Impl53P.c test/Service1P.h
	gcc $(ccopt) -o bin/Service1Impl53P.o test/Service1Impl53P.c

bin/Service1Callback5ImplP.o: test/Service1Callback5ImplP.c test/Service1P.h test/Service5CallbackP.h
	gcc $(ccopt) -o bin/Service1Callback5ImplP.o test/Service1Callback5ImplP.c

bin/Service1Callback12ImplP.o: test/Service1Callback12ImplP.c test/Service1P.h test/Service12CallbackP.h
	gcc $(ccopt) -o bin/Service1Callback12ImplP.o test/Service1Callback12ImplP.c

bin/Service5ImplP.o: test/Service5ImplP.c test/Service5P.h
	gcc $(ccopt) -o bin/Service5ImplP.o test/Service5ImplP.c

bin/Service11ImplP.o: test/Service11ImplP.c test/Service11P.h
	gcc $(ccopt) -o bin/Service11ImplP.o test/Service11ImplP.c

bin/Service12ImplP.o: test/Service12ImplP.c test/Service12P.h
	gcc $(ccopt) -o bin/Service12ImplP.o test/Service12ImplP.c

bin/Service22ImplP.o: test/Service22ImplP.c test/Service22P.h
	gcc $(ccopt) -o bin/Service22ImplP.o test/Service22ImplP.c

bin/Service46ImplP.o: test/Service46ImplP.c test/Service46P.h
	gcc $(ccopt) -o bin/Service46ImplP.o test/Service46ImplP.c

bin/C_0003_Client.o: test/C_0003_Client.c test/TestInvocationP.h
	gcc $(ccopt) -o bin/C_0003_Client.o test/C_0003_Client.c
	