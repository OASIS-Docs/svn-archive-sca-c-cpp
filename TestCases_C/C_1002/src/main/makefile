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

objs = bin/Service1Callback5Impl.o bin/Service5ImplL.o
libs = bin/Service1Callback5Impl.dll bin/Service5ImplL.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/Service1Callback5Impl.dll: bin/Service1Callback5Impl.o 
	gcc $(linkopt) -o bin/Service1Callback5Impl.dll bin/Service1Callback5Impl.o 

bin/Service5ImplL.dll: bin/Service5ImplL.o 
	gcc $(linkopt) -o bin/Service5ImplL.dll bin/Service5ImplL.o 

bin/Service1Callback5Impl.o: test/Service1Callback5Impl.c test/Service1.h test/Service5Callback.h
	gcc $(ccopt) -o bin/Service1Callback5Impl.o test/Service1Callback5Impl.c

bin/Service5ImplL.o: test/Service5ImplL.c test/Service5L.h
	gcc $(ccopt) -o bin/Service5ImplL.o test/Service5ImplL.c
