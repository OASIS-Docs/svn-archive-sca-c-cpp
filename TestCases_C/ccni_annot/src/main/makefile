# This is a sample makefile and can be modified as needed for a specific implementation
#
# The actual SCA contribution is constructed by copying:
# The META-INF subdirectory
# The resources subidirectory
# The interface header files and the componentType files of the test subdirectory
# The libraries of the bin subdirectory after the make completes
#
# Also add:
# The necessary generated componentType files to the test subdirectory
# The necessary generated composite files to the resources subdirectory

objs = bin/Service1Impl.o bin/Service1Impl2.o bin/Service1Impl11.o bin/Service1Impl16.o \
       bin/Service1Impl29OW.o bin/Service1Impl30.o bin/Service1Impl31.o \
       bin/Service1Callback5Impl.o \
       bin/Service5Impl.o bin/Service5ImplAS.o bin/Service15Impl.o bin/Service24Impl.o \
       bin/C_0001_Client.o
libs = bin/C_0001_Client.dll \
       bin/Service1Impl.dll bin/Service1Impl2.dll bin/Service1Impl11.dll bin/Service1Impl16.dll \
       bin/Service1Impl29OW.dll bin/Service1Impl30.dll bin/Service1Impl31.dll \
       bin/Service1Callback5Impl.dll \
       bin/Service5Impl.dll bin/Service5ImplAS.dll bin/Service15Impl.dll bin/Service24Impl.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/C_0001_Client.dll: bin/C_0001_Client.o 
	gcc $(linkopt) -o bin/C_0001_Client.dll bin/C_0001_Client.o 

bin/Service1Impl.dll: bin/Service1Impl.o 
	gcc $(linkopt) -o bin/Service1Impl.dll bin/Service1Impl.o 

bin/Service1Impl2.dll: bin/Service1Impl2.o 
	gcc $(linkopt) -o bin/Service1Impl2.dll bin/Service1Impl2.o 

bin/Service1Impl11.dll: bin/Service1Impl11.o 
	gcc $(linkopt) -o bin/Service1Impl11.dll bin/Service1Impl11.o 

bin/Service1Impl16.dll: bin/Service1Impl16.o 
	gcc $(linkopt) -o bin/Service1Impl16.dll bin/Service1Impl16.o 

bin/Service1Impl29OW.dll: bin/Service1Impl29OW.o 
	gcc $(linkopt) -o bin/Service1Impl29OW.dll bin/Service1Impl29OW.o 

bin/Service1Impl30.dll: bin/Service1Impl30.o 
	gcc $(linkopt) -o bin/Service1Impl30.dll bin/Service1Impl30.o 

bin/Service1Impl31.dll: bin/Service1Impl31.o 
	gcc $(linkopt) -o bin/Service1Impl31.dll bin/Service1Impl31.o 

bin/Service1Callback5Impl.dll: bin/Service1Callback5Impl.o 
	gcc $(linkopt) -o bin/Service1Callback5Impl.dll bin/Service1Callback5Impl.o 

bin/Service5Impl.dll: bin/Service5Impl.o 
	gcc $(linkopt) -o bin/Service5Impl.dll bin/Service5Impl.o 

bin/Service5ImplAS.dll: bin/Service5ImplAS.o 
	gcc $(linkopt) -o bin/Service5ImplAS.dll bin/Service5ImplAS.o 

bin/Service15Impl.dll: bin/Service15Impl.o 
	gcc $(linkopt) -o bin/Service15Impl.dll bin/Service15Impl.o 

bin/Service24Impl.dll: bin/Service24Impl.o 
	gcc $(linkopt) -o bin/Service24Impl.dll bin/Service24Impl.o 

bin/Service1Impl.o: test/Service1Impl.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl.o test/Service1Impl.c

bin/Service1Impl2.o: test/Service1Impl2.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl2.o test/Service1Impl2.c

bin/Service1Impl11.o: test/Service1Impl11.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl11.o test/Service1Impl11.c

bin/Service1Impl16.o: test/Service1Impl16.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl16.o test/Service1Impl16.c

bin/Service1Impl29OW.o: test/Service1Impl29OW.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl29OW.o test/Service1Impl29OW.c

bin/Service1Impl30.o: test/Service1Impl30.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl30.o test/Service1Impl30.c

bin/Service1Impl31.o: test/Service1Impl31.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl31.o test/Service1Impl31.c

bin/Service1Callback5Impl.o: test/Service1Callback5Impl.c test/Service1.h test/Service5Callback.h
	gcc $(ccopt) -o bin/Service1Callback5Impl.o test/Service1Callback5Impl.c

bin/Service5Impl.o: test/Service5Impl.c test/Service5.h
	gcc $(ccopt) -o bin/Service5Impl.o test/Service5Impl.c

bin/Service5ImplAS.o: test/Service5Impl.c test/Service5AS.h
	gcc $(ccopt) -o bin/Service5ImplAS.o test/Service5Impl.c

bin/Service15Impl.o: test/Service15Impl.c test/Service15.h
	gcc $(ccopt) -o bin/Service15Impl.o test/Service15Impl.c

bin/Service24Impl.o: test/Service24Impl.c test/Service24.h
	gcc $(ccopt) -o bin/Service24Impl.o test/Service24Impl.c

bin/C_0001_Client.o: test/C_0001_Client.c test/TestInvocation.h
	gcc $(ccopt) -o bin/C_0001_Client.o test/C_0001_Client.c
