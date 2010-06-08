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

objs = bin/Service1ImplU.o \
       bin/Service1Impl39.o bin/Service1Impl40.o bin/Service1Impl41.o bin/Service1Impl42.o \
       bin/Service31Impl.o bin/Service32Impl.o bin/Service33Impl.o bin/Service36Impl.o \
       bin/Service3435Impl.o
libs = bin/Service1ImplU.dll \
       bin/Service1Impl39.dll bin/Service1Impl40.dll bin/Service1Impl41.dll bin/Service1Impl42.dll \
       bin/Service31Impl.dll bin/Service32Impl.dll bin/Service33Impl.dll bin/Service36Impl.dll \
       bin/Service3435Impl.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/Service1ImplU.dll: bin/Service1ImplU.o 
	gcc $(linkopt) -o bin/Service1ImplU.dll bin/Service1ImplU.o 

bin/Service1Impl39.dll: bin/Service1Impl39.o 
	gcc $(linkopt) -o bin/Service1Impl39.dll bin/Service1Impl39.o 

bin/Service1Impl40.dll: bin/Service1Impl40.o 
	gcc $(linkopt) -o bin/Service1Impl40.dll bin/Service1Impl40.o 

bin/Service1Impl41.dll: bin/Service1Impl41.o 
	gcc $(linkopt) -o bin/Service1Impl41.dll bin/Service1Impl41.o 

bin/Service1Impl42.dll: bin/Service1Impl42.o 
	gcc $(linkopt) -o bin/Service1Impl42.dll bin/Service1Impl42.o 

bin/Service31Impl.dll: bin/Service31Impl.o 
	gcc $(linkopt) -o bin/Service31Impl.dll bin/Service31Impl.o 

bin/Service32Impl.dll: bin/Service32Impl.o 
	gcc $(linkopt) -o bin/Service32Impl.dll bin/Service32Impl.o 

bin/Service33Impl.dll: bin/Service33Impl.o 
	gcc $(linkopt) -o bin/Service33Impl.dll bin/Service33Impl.o 

bin/Service36Impl.dll: bin/Service36Impl.o 
	gcc $(linkopt) -o bin/Service36Impl.dll bin/Service36Impl.o 

bin/Service3435Impl.dll: bin/Service3435Impl.o 
	gcc $(linkopt) -o bin/Service3435Impl.dll bin/Service3435Impl.o 

bin/Service1ImplU.o: test/Service1ImplU.c test/Service1U.h
	gcc $(ccopt) -o bin/Service1ImplU.o test/Service1ImplU.c

bin/Service1Impl39.o: test/Service1Impl39.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl39.o test/Service1Impl39.c

bin/Service1Impl40.o: test/Service1Impl40.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl40.o test/Service1Impl40.c

bin/Service1Impl41.o: test/Service1Impl41.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl41.o test/Service1Impl41.c

bin/Service1Impl42.o: test/Service1Impl42.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl42.o test/Service1Impl42.c

bin/Service31Impl.o: test/Service31Impl.c test/Service31.h
	gcc $(ccopt) -o bin/Service31Impl.o test/Service31Impl.c

bin/Service32Impl.o: test/Service32Impl.c test/Service32.h
	gcc $(ccopt) -o bin/Service32Impl.o test/Service32Impl.c

bin/Service33Impl.o: test/Service33Impl.c test/Service33.h
	gcc $(ccopt) -o bin/Service33Impl.o test/Service33Impl.c

bin/Service36Impl.o: test/Service36Impl.c test/Service36.h
	gcc $(ccopt) -o bin/Service36Impl.o test/Service36Impl.c

bin/Service3435Impl.o: test/Service3435Impl.c test/Service34.h test/Service35.h
	gcc $(ccopt) -o bin/Service3435Impl.o test/Service3435Impl.c
	