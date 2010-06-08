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

objs = bin/Service1Proxy.o bin/Service1Impl2X.o bin/Service1Callback5ImplX.o \
       bin/Service5ImplX.o bin/Service5Proxy.o bin/Service5CallbackProxy.o bin/Service1Impl53X.o  \
       bin/Service1Impl53X.o bin/Service46Proxy.o bin/Service47CallbackProxy.o bin/Service47ImplX.o
libs = bin/Service1Impl2X.dll bin/Service1Callback5ImplX.dll bin/Service5ImplX.dll \
       bin/Service1Impl53X.dll bin/Service1Impl54X.dll bin/Service47ImplX.dll 

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/Service1Impl2X.dll: bin/Service1Impl2X.o bin/Service1Proxy.o
	gcc $(linkopt) -o bin/Service1Impl2X.dll bin/Service1Impl2X.o bin/Service1Proxy.o

bin/Service1Impl53X.dll: bin/Service1Impl53X.o bin/Service46Proxy.o
	gcc $(linkopt) -o bin/Service1Impl53X.dll bin/Service1Impl53X.o bin/Service46Proxy.o

bin/Service1Impl54X.dll: bin/Service1Impl54X.o bin/Service46Proxy.o
	gcc $(linkopt) -o bin/Service1Impl54X.dll bin/Service1Impl54X.o bin/Service46Proxy.o

bin/Service1Callback5ImplX.dll: bin/Service1Callback5ImplX.o bin/Service5Proxy.o
	gcc $(linkopt) -o bin/Service1Callback5ImplX.dll bin/Service1Callback5ImplX.o bin/Service5Proxy.o

bin/Service5ImplX.dll: bin/Service5ImplX.o bin/Service5CallbackProxy.o
	gcc $(linkopt) -o bin/Service5ImplX.dll bin/Service5ImplX.o bin/Service5CallbackProxy.o

bin/Service47ImplX.dll: bin/Service47ImplX.o bin/Service47CallbackProxy.o
	gcc $(linkopt) -o bin/Service47ImplX.dll bin/Service47ImplX.o bin/Service47CallbackProxy.o

bin/Service1Proxy.o: test/Service1Proxy.c test/Service1Proxy.h
	gcc $(ccopt) -o bin/Service1Proxy.o test/Service1Proxy.c

bin/Service1Impl2X.o: test/Service1Impl2X.c test/Service1.h test/Service1Proxy.h
	gcc $(ccopt) -o bin/Service1Impl2X.o test/Service1Impl2X.c

bin/Service1Impl53X.o: test/Service1Impl53X.c test/Service1.h test/Service46Proxy.h
	gcc $(ccopt) -o bin/Service1Impl53X.o test/Service1Impl53X.c

bin/Service1Impl54X.o: test/Service1Impl54X.c test/Service1.h test/Service46Proxy.h
	gcc $(ccopt) -o bin/Service1Impl54X.o test/Service1Impl54X.c

bin/Service1Callback5ImplX.o: test/Service1Callback5ImplX.c test/Service1.h test/Service5Callback.h \
                              test/Service5Proxy.h
	gcc $(ccopt) -o bin/Service1Callback5ImplX.o test/Service1Callback5ImplX.c

bin/Service5ImplX.o: test/Service5ImplX.c test/Service5.h test/Service5CallbackProxy.h
	gcc $(ccopt) -o bin/Service5ImplX.o test/Service5ImplX.c

bin/Service47ImplX.o: test/Service47ImplX.c test/Service47.h test/Service47CallbackProxy.h
	gcc $(ccopt) -o bin/Service47ImplX.o test/Service47ImplX.c

bin/Service5Proxy.o: test/Service5Proxy.c test/Service5Proxy.h
	gcc $(ccopt) -o bin/Service5Proxy.o test/Service5Proxy.c
	
bin/Service5CallbackProxy.o: test/Service5CallbackProxy.c test/Service5CallbackProxy.h
	gcc $(ccopt) -o bin/Service5CallbackProxy.o test/Service5CallbackProxy.c

bin/Service47CallbackProxy.o: test/Service47CallbackProxy.c test/Service47CallbackProxy.h
	gcc $(ccopt) -o bin/Service47CallbackProxy.o test/Service47CallbackProxy.c

bin/Service46Proxy.o: test/Service46Proxy.c test/Service46Proxy.h
	gcc $(ccopt) -o bin/Service46Proxy.o test/Service46Proxy.c
	


	