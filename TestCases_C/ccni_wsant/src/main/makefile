# This is a sample makefile and can be modified as needed for a specific implementation
#
# The actual SCA contribution is constructed by copying:
# The META-INF subdirectory
# The resources subidirectory
# The interface header files and the componentType files of the test subdirectory
# The libraries of the bin subdirectory after the make completes

objs = bin/Service1Impl.o bin/Service1Impl33.o bin/Service1Impl34.o \
       bin/Service25.o bin/Service26.o \
       bin/C_0005_Client.o bin/C_0006_Client.o
libs = bin/C_0005_Client.dll bin/C_0006_Client.dll \
       bin/Service1Impl.dll bin/Service1Impl33.dll bin/Service1Impl34.dll \
       bin/Service25Impl.dll bin/Service26Impl.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/C_0005_Client.dll: bin/C_0005_Client.o 
	gcc $(linkopt) -o bin/C_0005_Client.dll bin/C_0005_Client.o 

bin/C_0006_Client.dll: bin/C_0006_Client.o 
	gcc $(linkopt) -o bin/C_0006_Client.dll bin/C_0006_Client.o 

bin/Service1Impl.dll: bin/Service1Impl.o 
	gcc $(linkopt) -o bin/Service1Impl.dll bin/Service1Impl.o 

bin/Service1Impl33.dll: bin/Service1Impl33.o 
	gcc $(linkopt) -o bin/Service1Impl33.dll bin/Service1Impl33.o 

bin/Service1Impl34.dll: bin/Service1Impl34.o 
	gcc $(linkopt) -o bin/Service1Impl34.dll bin/Service1Impl34.o 

bin/Service25Impl.dll: bin/Service25Impl.o 
	gcc $(linkopt) -o bin/Service25Impl.dll bin/Service25Impl.o 

bin/Service26Impl.dll: bin/Service26Impl.o 
	gcc $(linkopt) -o bin/Service26Impl.dll bin/Service26Impl.o 

bin/Service1Impl.o: test/Service1Impl.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl.o test/Service1Impl.c

bin/Service1Impl33.o: test/Service1Impl33.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl33.o test/Service1Impl33.c

bin/Service1Impl34.o: test/Service1Impl34.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl34.o test/Service1Impl34.c

bin/Service25Impl.o: test/Service25Impl.c test/Service25.h
	gcc $(ccopt) -o bin/Service25Impl.o test/Service25Impl.c

bin/Service26Impl.o: test/Service26Impl.c test/Service26.h
	gcc $(ccopt) -o bin/Service26Impl.o test/Service26Impl.c

bin/C_0005_Client.o: test/C_0005_Client.c test/TestInterface.h
	gcc $(ccopt) -o bin/C_0005_Client.o test/C_0005_Client.c

bin/C_0006_Client.o: test/C_0006_Client.c test/TestInterface.h
	gcc $(ccopt) -o bin/C_0006_Client.o test/C_0006_Client.c
	