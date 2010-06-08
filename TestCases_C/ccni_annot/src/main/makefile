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
#
# Also add:
# The necessary generated componentType files to the test subdirectory
# The necessary generated composite files to the resources subdirectory

objs = bin/Service1Impl2.o bin/Service1Impl15A.o bin/Service1Impl15W.o bin/Service1Impl30.o \
       bin/Service1Impl31.o bin/Service1Impl52.o \
       bin/Service1Callback5Impl.o \
       bin/Service5Impl.o bin/Service5ImplAS.o bin/Service11ImplA.o bin/Service11ImplW.o \
       bin/Service15ImplA.o bin/Service45Impl.o 
libs = bin/Service1Impl2.dll bin/Service1Impl15A.dll bin/Service1Impl15W.dll bin/Service1Impl30.dll \
       bin/Service1Impl31.dll bin/Service1Impl52.dll \
       bin/Service1Callback5Impl.dll \
       bin/Service5Impl.dll bin/Service5ImplAS.dll bin/Service11ImplA.dll bin/Service11ImplW.dll \
       bin/Service15ImplA.dll bin/Service45Impl.dll 

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/Service1Impl2.dll: bin/Service1Impl2.o 
	gcc $(linkopt) -o bin/Service1Impl2.dll bin/Service1Impl2.o 

bin/Service1Impl15A.dll: bin/Service1Impl15A.o 
	gcc $(linkopt) -o bin/Service1Impl15A.dll bin/Service1Impl15A.o 

bin/Service1Impl15W.dll: bin/Service1Impl15W.o 
	gcc $(linkopt) -o bin/Service1Impl15W.dll bin/Service1Impl15W.o 

bin/Service1Impl30.dll: bin/Service1Impl30.o 
	gcc $(linkopt) -o bin/Service1Impl30.dll bin/Service1Impl30.o 

bin/Service1Impl31.dll: bin/Service1Impl31.o 
	gcc $(linkopt) -o bin/Service1Impl31.dll bin/Service1Impl31.o 

bin/Service1Impl52.dll: bin/Service1Impl52.o 
	gcc $(linkopt) -o bin/Service1Impl52.dll bin/Service1Impl52.o 

bin/Service1Callback5Impl.dll: bin/Service1Callback5Impl.o 
	gcc $(linkopt) -o bin/Service1Callback5Impl.dll bin/Service1Callback5Impl.o 

bin/Service5Impl.dll: bin/Service5Impl.o 
	gcc $(linkopt) -o bin/Service5Impl.dll bin/Service5Impl.o 

bin/Service5ImplAS.dll: bin/Service5ImplAS.o 
	gcc $(linkopt) -o bin/Service5ImplAS.dll bin/Service5ImplAS.o 

bin/Service11ImplA.dll: bin/Service11ImplA.o 
	gcc $(linkopt) -o bin/Service11ImplA.dll bin/Service11ImplA.o 

bin/Service11ImplW.dll: bin/Service11ImplW.o 
	gcc $(linkopt) -o bin/Service11ImplW.dll bin/Service11ImplW.o 

bin/Service15ImplA.dll: bin/Service15ImplA.o 
	gcc $(linkopt) -o bin/Service15ImplA.dll bin/Service15ImplA.o 

bin/Service45Impl.dll: bin/Service45Impl.o 
	gcc $(linkopt) -o bin/Service45Impl.dll bin/Service45Impl.o 

bin/Service1Impl2.o: test/Service1Impl2.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl2.o test/Service1Impl2.c

bin/Service1Impl15A.o: test/Service1Impl15A.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl15A.o test/Service1Impl15A.c

bin/Service1Impl15W.o: test/Service1Impl15W.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl15W.o test/Service1Impl15W.c

bin/Service1Impl30.o: test/Service1Impl30.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl30.o test/Service1Impl30.c

bin/Service1Impl31.o: test/Service1Impl31.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl31.o test/Service1Impl31.c

bin/Service1Impl52.o: test/Service1Impl52.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl52.o test/Service1Impl52.c

bin/Service1Callback5Impl.o: test/Service1Callback5Impl.c test/Service1.h test/Service5Callback.h
	gcc $(ccopt) -o bin/Service1Callback5Impl.o test/Service1Callback5Impl.c

bin/Service5Impl.o: test/Service5Impl.c test/Service5.h
	gcc $(ccopt) -o bin/Service5Impl.o test/Service5Impl.c

bin/Service5ImplAS.o: test/Service5Impl.c test/Service5AS.h
	gcc $(ccopt) -o bin/Service5ImplAS.o test/Service5Impl.c

bin/Service11ImplA.o: test/Service11ImplA.c test/Service11A.h
	gcc $(ccopt) -o bin/Service11ImplA.o test/Service11ImplA.c

bin/Service11ImplW.o: test/Service11ImplW.c test/Service11W.h
	gcc $(ccopt) -o bin/Service11ImplW.o test/Service11ImplW.c

bin/Service15ImplA.o: test/Service15ImplA.c test/Service15A.h
	gcc $(ccopt) -o bin/Service15ImplA.o test/Service15ImplA.c

bin/Service45Impl.o: test/Service45Impl.c test/Service45.h
	gcc $(ccopt) -o bin/Service45Impl.o test/Service45Impl.c
	