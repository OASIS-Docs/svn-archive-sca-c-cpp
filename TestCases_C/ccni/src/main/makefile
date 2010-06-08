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

objs = bin/Service1Impl.o bin/Service1Impl3.o bin/Service1Impl7.o bin/Service1Impl15.o  \
       bin/Service1Impl16.o bin/Service1Impl18.o bin/Service1Impl19.o bin/Service1Impl20.o \
       bin/Service1Impl21.o bin/Service1Impl22.o bin/Service1Impl23.o bin/Service1Impl24.o \
       bin/Service1Impl26.o bin/Service1Impl27.o bin/Service1Impl28.o bin/Service1Impl29.o \
       bin/Service1Impl29OW.o bin/Service1Impl32.o bin/Service1Impl53.o bin/Service1Impl54.o \
       bin/Service1Impl55.o bin/Service1Impl56.o bin/Service1Impl57.o \
       bin/Service1_16Impl.o bin/Service1Callback12Impl.o bin/Service1Callback47Impl.o \
       bin/Service1SupersetImpl2.o \
       bin/Service4Impl.o bin/Service11Impl.o bin/Service12Impl.o bin/Service15Impl.o \
       bin/Service17Impl.o bin/Service18Impl.o bin/Service19Impl.o bin/Service21Impl.o \
       bin/Service22Impl.o bin/Service23Impl.o bin/Service24Impl.o bin/Service46Impl.o \
       bin/Service47Impl.o \
       bin/C_0001_Client.o bin/C_0001_ClientNA.o bin/C_0002_Client.o bin/C_0004_Client.o
libs = bin/C_0001_Client.dll bin/C_0001_ClientNA.dll bin/C_0002_Client.dll bin/C_0004_Client.dll \
       bin/Service1Impl.dll bin/Service1Impl3.dll bin/Service1Impl7.dll bin/Service1Impl15.dll  \
       bin/Service1Impl16.dll bin/Service1Impl18.dll bin/Service1Impl19.dll bin/Service1Impl20.dll \
       bin/Service1Impl21.dll bin/Service1Impl22.dll bin/Service1Impl23.dll bin/Service1Impl24.dll \
       bin/Service1Impl26.dll bin/Service1Impl27.dll bin/Service1Impl28.dll bin/Service1Impl29.dll \
       bin/Service1Impl29OW.dll bin/Service1Impl32.dll bin/Service1Impl53.dll bin/Service1Impl54.dll \
       bin/Service1Impl55.dll bin/Service1Impl56.dll bin/Service1Impl57.dll \
       bin/Service1_16Impl.dll bin/Service1Callback12Impl.dll bin/Service1Callback47Impl.dll \
       bin/Service1SupersetImpl2.dll \
       bin/Service4Impl.dll bin/Service11Impl.dll bin/Service12Impl.dll bin/Service15Impl.dll \
       bin/Service17Impl.dll bin/Service18Impl.dll bin/Service19Impl.dll bin/Service21Impl.dll \
       bin/Service22Impl.dll bin/Service23Impl.dll bin/Service24Impl.dll bin/Service46Impl.dll \
       bin/Service47Impl.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/C_0001_Client.dll: bin/C_0001_Client.o 
	gcc $(linkopt) -o bin/C_0001_Client.dll bin/C_0001_Client.o 

bin/C_0001_ClientNA.dll: bin/C_0001_ClientNA.o 
	gcc $(linkopt) -o bin/C_0001_ClientNA.dll bin/C_0001_ClientNA.o 

bin/C_0002_Client.dll: bin/C_0002_Client.o 
	gcc $(linkopt) -o bin/C_0002_Client.dll bin/C_0002_Client.o 

bin/C_0004_Client.dll: bin/C_0004_Client.o 
	gcc $(linkopt) -o bin/C_0004_Client.dll bin/C_0004_Client.o 

bin/Service1Impl.dll: bin/Service1Impl.o 
	gcc $(linkopt) -o bin/Service1Impl.dll bin/Service1Impl.o 

bin/Service1Impl3.dll: bin/Service1Impl3.o 
	gcc $(linkopt) -o bin/Service1Impl3.dll bin/Service1Impl3.o 

bin/Service1Impl7.dll: bin/Service1Impl7.o 
	gcc $(linkopt) -o bin/Service1Impl7.dll bin/Service1Impl7.o 

bin/Service1Impl14.dll: bin/Service1Impl14.o 
	gcc $(linkopt) -o bin/Service1Impl14.dll bin/Service1Impl14.o 

bin/Service1Impl15.dll: bin/Service1Impl15.o 
	gcc $(linkopt) -o bin/Service1Impl15.dll bin/Service1Impl15.o 

bin/Service1Impl16.dll: bin/Service1Impl16.o 
	gcc $(linkopt) -o bin/Service1Impl16.dll bin/Service1Impl16.o 

bin/Service1Impl18.dll: bin/Service1Impl18.o 
	gcc $(linkopt) -o bin/Service1Impl18.dll bin/Service1Impl18.o 

bin/Service1Impl19.dll: bin/Service1Impl19.o 
	gcc $(linkopt) -o bin/Service1Impl19.dll bin/Service1Impl19.o 

bin/Service1Impl20.dll: bin/Service1Impl20.o 
	gcc $(linkopt) -o bin/Service1Impl20.dll bin/Service1Impl20.o 

bin/Service1Impl21.dll: bin/Service1Impl21.o 
	gcc $(linkopt) -o bin/Service1Impl21.dll bin/Service1Impl21.o 

bin/Service1Impl22.dll: bin/Service1Impl22.o 
	gcc $(linkopt) -o bin/Service1Impl22.dll bin/Service1Impl22.o 

bin/Service1Impl23.dll: bin/Service1Impl23.o 
	gcc $(linkopt) -o bin/Service1Impl23.dll bin/Service1Impl23.o 

bin/Service1Impl24.dll: bin/Service1Impl24.o 
	gcc $(linkopt) -o bin/Service1Impl24.dll bin/Service1Impl24.o 

bin/Service1Impl26.dll: bin/Service1Impl26.o 
	gcc $(linkopt) -o bin/Service1Impl26.dll bin/Service1Impl26.o 

bin/Service1Impl27.dll: bin/Service1Impl27.o 
	gcc $(linkopt) -o bin/Service1Impl27.dll bin/Service1Impl27.o 

bin/Service1Impl28.dll: bin/Service1Impl28.o 
	gcc $(linkopt) -o bin/Service1Impl28.dll bin/Service1Impl28.o 

bin/Service1Impl29.dll: bin/Service1Impl29.o 
	gcc $(linkopt) -o bin/Service1Impl29.dll bin/Service1Impl29.o 

bin/Service1Impl29OW.dll: bin/Service1Impl29OW.o 
	gcc $(linkopt) -o bin/Service1Impl29OW.dll bin/Service1Impl29OW.o 

bin/Service1Impl32.dll: bin/Service1Impl32.o 
	gcc $(linkopt) -o bin/Service1Impl32.dll bin/Service1Impl32.o 

bin/Service1Impl53.dll: bin/Service1Impl53.o 
	gcc $(linkopt) -o bin/Service1Impl53.dll bin/Service1Impl53.o 

bin/Service1Impl54.dll: bin/Service1Impl54.o 
	gcc $(linkopt) -o bin/Service1Impl54.dll bin/Service1Impl54.o 

bin/Service1Impl55.dll: bin/Service1Impl55.o 
	gcc $(linkopt) -o bin/Service1Impl55.dll bin/Service1Impl55.o 

bin/Service1Impl56.dll: bin/Service1Impl56.o 
	gcc $(linkopt) -o bin/Service1Impl56.dll bin/Service1Impl56.o 

bin/Service1Impl57.dll: bin/Service1Impl57.o 
	gcc $(linkopt) -o bin/Service1Impl57.dll bin/Service1Impl57.o 

bin/Service1_16Impl.dll: bin/Service1_16Impl.o 
	gcc $(linkopt) -o bin/Service1_16Impl.dll bin/Service1_16Impl.o 

bin/Service1Callback12Impl.dll: bin/Service1Callback12Impl.o 
	gcc $(linkopt) -o bin/Service1Callback12Impl.dll bin/Service1Callback12Impl.o 

bin/Service1Callback47Impl.dll: bin/Service1Callback47Impl.o 
	gcc $(linkopt) -o bin/Service1Callback47Impl.dll bin/Service1Callback47Impl.o 

bin/Service1SupersetImpl2.dll: bin/Service1SupersetImpl2.o 
	gcc $(linkopt) -o bin/Service1SupersetImpl2.dll bin/Service1SupersetImpl2.o 

bin/Service4Impl.dll: bin/Service4Impl.o 
	gcc $(linkopt) -o bin/Service4Impl.dll bin/Service4Impl.o 

bin/Service11Impl.dll: bin/Service11Impl.o 
	gcc $(linkopt) -o bin/Service11Impl.dll bin/Service11Impl.o 

bin/Service12Impl.dll: bin/Service12Impl.o 
	gcc $(linkopt) -o bin/Service12Impl.dll bin/Service12Impl.o 

bin/Service15Impl.dll: bin/Service15Impl.o 
	gcc $(linkopt) -o bin/Service15Impl.dll bin/Service15Impl.o 

bin/Service17Impl.dll: bin/Service17Impl.o 
	gcc $(linkopt) -o bin/Service17Impl.dll bin/Service17Impl.o 

bin/Service18Impl.dll: bin/Service18Impl.o 
	gcc $(linkopt) -o bin/Service18Impl.dll bin/Service18Impl.o 

bin/Service19Impl.dll: bin/Service19Impl.o 
	gcc $(linkopt) -o bin/Service19Impl.dll bin/Service19Impl.o 

bin/Service21Impl.dll: bin/Service21Impl.o 
	gcc $(linkopt) -o bin/Service21Impl.dll bin/Service21Impl.o 

bin/Service22Impl.dll: bin/Service22Impl.o 
	gcc $(linkopt) -o bin/Service22Impl.dll bin/Service22Impl.o 

bin/Service23Impl.dll: bin/Service23Impl.o 
	gcc $(linkopt) -o bin/Service23Impl.dll bin/Service23Impl.o 

bin/Service24Impl.dll: bin/Service24Impl.o 
	gcc $(linkopt) -o bin/Service24Impl.dll bin/Service24Impl.o 

bin/Service46Impl.dll: bin/Service46Impl.o 
	gcc $(linkopt) -o bin/Service46Impl.dll bin/Service46Impl.o 

bin/Service47Impl.dll: bin/Service47Impl.o 
	gcc $(linkopt) -o bin/Service47Impl.dll bin/Service47Impl.o 

bin/Service1Impl.o: test/Service1Impl.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl.o test/Service1Impl.c

bin/Service1Impl3.o: test/Service1Impl3.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl3.o test/Service1Impl3.c

bin/Service1Impl7.o: test/Service1Impl7.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl7.o test/Service1Impl7.c

bin/Service1Impl14.o: test/Service1Impl14.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl14.o test/Service1Impl14.c

bin/Service1Impl15.o: test/Service1Impl15.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl15.o test/Service1Impl15.c

bin/Service1Impl16.o: test/Service1Impl16.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl16.o test/Service1Impl16.c

bin/Service1Impl18.o: test/Service1Impl18.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl18.o test/Service1Impl18.c

bin/Service1Impl19.o: test/Service1Impl19.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl19.o test/Service1Impl19.c

bin/Service1Impl20.o: test/Service1Impl20.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl20.o test/Service1Impl20.c

bin/Service1Impl21.o: test/Service1Impl21.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl21.o test/Service1Impl21.c

bin/Service1Impl22.o: test/Service1Impl22.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl22.o test/Service1Impl22.c

bin/Service1Impl23.o: test/Service1Impl23.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl23.o test/Service1Impl23.c

bin/Service1Impl24.o: test/Service1Impl24.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl24.o test/Service1Impl24.c

bin/Service1Impl26.o: test/Service1Impl26.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl26.o test/Service1Impl26.c

bin/Service1Impl27.o: test/Service1Impl27.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl27.o test/Service1Impl27.c

bin/Service1Impl28.o: test/Service1Impl28.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl28.o test/Service1Impl28.c

bin/Service1Impl29.o: test/Service1Impl29.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl29.o test/Service1Impl29.c

bin/Service1Impl29OW.o: test/Service1Impl29OW.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl29OW.o test/Service1Impl29OW.c

bin/Service1Impl32.o: test/Service1Impl32.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl32.o test/Service1Impl32.c

bin/Service1Impl53.o: test/Service1Impl53.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl53.o test/Service1Impl53.c

bin/Service1Impl54.o: test/Service1Impl54.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl54.o test/Service1Impl54.c

bin/Service1Impl55.o: test/Service1Impl55.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl55.o test/Service1Impl55.c

bin/Service1Impl56.o: test/Service1Impl56.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl56.o test/Service1Impl56.c

bin/Service1Impl57.o: test/Service1Impl57.c test/Service1.h
	gcc $(ccopt) -o bin/Service1Impl57.o test/Service1Impl57.c

bin/Service1_16Impl.o: test/Service1_16Impl.c test/Service1.h test/Service16.h
	gcc $(ccopt) -o bin/Service1_16Impl.o test/Service1_16Impl.c

bin/Service1Callback12Impl.o: test/Service1Callback12Impl.c test/Service1.h test/Service12Callback.h
	gcc $(ccopt) -o bin/Service1Callback12Impl.o test/Service1Callback12Impl.c

bin/Service1Callback47Impl.o: test/Service1Callback47Impl.c test/Service1.h test/Service47Callback.h
	gcc $(ccopt) -o bin/Service1Callback47Impl.o test/Service1Callback47Impl.c

bin/Service1SupersetImpl2.o: test/Service1SupersetImpl2.c test/Service1Superset.h
	gcc $(ccopt) -o bin/Service1SupersetImpl2.o test/Service1SupersetImpl2.c

bin/Service4Impl.o: test/Service4Impl.c test/Service4.h
	gcc $(ccopt) -o bin/Service4Impl.o test/Service4Impl.c

bin/Service11Impl.o: test/Service11Impl.c test/Service11.h
	gcc $(ccopt) -o bin/Service11Impl.o test/Service11Impl.c

bin/Service12Impl.o: test/Service12Impl.c test/Service12.h
	gcc $(ccopt) -o bin/Service12Impl.o test/Service12Impl.c

bin/Service15Impl.o: test/Service15Impl.c test/Service15.h
	gcc $(ccopt) -o bin/Service15Impl.o test/Service15Impl.c

bin/Service17Impl.o: test/Service17Impl.c test/Service17.h
	gcc $(ccopt) -o bin/Service17Impl.o test/Service17Impl.c

bin/Service18Impl.o: test/Service18Impl.c test/Service18.h
	gcc $(ccopt) -o bin/Service18Impl.o test/Service18Impl.c

bin/Service19Impl.o: test/Service19Impl.c test/Service19.h
	gcc $(ccopt) -o bin/Service19Impl.o test/Service19Impl.c

bin/Service21Impl.o: test/Service21Impl.c test/Service21.h
	gcc $(ccopt) -o bin/Service21Impl.o test/Service21Impl.c

bin/Service22Impl.o: test/Service22Impl.c test/Service22.h
	gcc $(ccopt) -o bin/Service22Impl.o test/Service22Impl.c

bin/Service23Impl.o: test/Service23Impl.c test/Service23.h
	gcc $(ccopt) -o bin/Service23Impl.o test/Service23Impl.c

bin/Service24Impl.o: test/Service24Impl.c test/Service24.h
	gcc $(ccopt) -o bin/Service24Impl.o test/Service24Impl.c

bin/Service46Impl.o: test/Service46Impl.c test/Service46.h
	gcc $(ccopt) -o bin/Service46Impl.o test/Service46Impl.c

bin/Service47Impl.o: test/Service47Impl.c test/Service47.h
	gcc $(ccopt) -o bin/Service47Impl.o test/Service47Impl.c

bin/C_0001_Client.o: test/C_0001_Client.c test/TestInvocation.h
	gcc $(ccopt) -o bin/C_0001_Client.o test/C_0001_Client.c

bin/C_0001_ClientNA.o: test/C_0001_ClientNA.c test/TestInvocation.h
	gcc $(ccopt) -o bin/C_0001_ClientNA.o test/C_0001_ClientNA.c

bin/C_0002_Client.o: test/C_0002_Client.c test/TestInvocation.h
	gcc $(ccopt) -o bin/C_0002_Client.o test/C_0002_Client.c

bin/C_0004_Client.o: test/C_0004_Client.c test/TestInvocation.h
	gcc $(ccopt) -o bin/C_0004_Client.o test/C_0004_Client.c
	