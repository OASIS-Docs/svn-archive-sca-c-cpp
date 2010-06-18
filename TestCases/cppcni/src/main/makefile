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

objs = bin/Service1Impl.o bin/Service1Impl3.o bin/Service1Impl7.o bin/Service1Impl11.o \
       bin/Service1Impl12.o bin/Service1Impl13.o bin/Service1Impl14.o bin/Service1Impl15.o \
       bin/Service1Impl16.o bin/Service1Impl18.o bin/Service1Impl19.o bin/Service1Impl20.o \
       bin/Service1Impl22.o bin/Service1Impl23.o bin/Service1Impl24.o bin/Service1Impl26.o \
       bin/Service1Impl27.o bin/Service1Impl28.o bin/Service1Impl29.o bin/Service1Impl29OW.o \
       bin/Service1Impl47.o bin/Service1Impl53.o bin/Service1Impl54.o bin/Service1Impl55.o \
       bin/Service1Impl56.o bin/Service1Impl57.o bin/Service1Impl58.o \
       bin/Service1_16Impl.o bin/Service1Callback5Impl.o bin/Service1Callback12Impl.o \
       bin/Service1Callback47Impl.o bin/Service1SupersetImpl2.o \
       bin/Service4Impl.o bin/Service5Impl.o bin/Service11Impl.o bin/Service12Impl.o \
       bin/Service12Impl2.o bin/Service15Impl.o bin/Service18Impl.o bin/Service19Impl.o \
       bin/Service21Impl.o bin/Service22Impl.o bin/Service23Impl.o bin/Service24Impl.o \
       bin/Service24OWImpl.o bin/Service40Impl.o bin/Service46Impl.o bin/Service47Impl.o \
       bin/CPP_0001_Client.o bin/CPP_0001_ClientNA.o bin/CPP_0002_Client.o bin/CPP_0003_Client.o \
       bin/TestException.o
libs = bin/cppcni.dll

ccopt = -c -g -I..
linkopt = -shared -g -L.. -lsca -lsdo

all: $(libs)

clean:
	-rm $(libs) $(objs)

bin/cppcni.dll: bin/CPP_0001_Client.o bin/CPP_0001_ClientNA.o bin/CPP_0002_Client.o \
                bin/CPP_0003_Client.o bin/TestException.o \
                bin/Service1Impl.o bin/Service1Impl3.o bin/Service1Impl7.o bin/Service1Impl11.o \
                bin/Service1Impl12.o bin/Service1Impl13.o bin/Service1Impl14.o bin/Service1Impl15.o \
                bin/Service1Impl16.o bin/Service1Impl18.o bin/Service1Impl19.o bin/Service1Impl20.o \
                bin/Service1Impl22.o bin/Service1Impl23.o bin/Service1Impl24.o bin/Service1Impl26.o \
                bin/Service1Impl27.o bin/Service1Impl28.o bin/Service1Impl29.o bin/Service1Impl29OW.o \
                bin/Service1Impl47.o bin/Service1Impl53.o bin/Service1Impl54.o bin/Service1Impl55.o \
                bin/Service1Impl56.o bin/Service1Impl57.o bin/Service1Impl58.o \
                bin/Service1_16Impl.o bin/Service1Callback5Impl.o bin/Service1Callback12Impl.o \
                bin/Service1Callback47Impl.o bin/Service1SupersetImpl2.o \
                bin/Service4Impl.o bin/Service5Impl.o  bin/Service11Impl.o bin/Service12Impl.o \
                bin/Service12Impl2.o bin/Service15Impl.o bin/Service18Impl.o bin/Service19Impl.o \
                bin/Service21Impl.o bin/Service22Impl.o bin/Service23Impl.o bin/Service24Impl.o \
                bin/Service24OWImpl.o bin/Service40Impl.o bin/Service46Impl.o bin/Service47Impl.o
	g++ $(linkopt) -o bin/cppcni.dll bin/CPP_0001_Client.o bin/CPP_0001_ClientNA.o \
	                  bin/CPP_0002_Client.o bin/CPP_0003_Client.o bin/TestException.o \
	                  bin/Service1Impl.o bin/Service1Impl3.o bin/Service1Impl7.o bin/Service1Impl11.o \
	                  bin/Service1Impl12.o bin/Service1Impl13.o bin/Service1Impl14.o \
	                  bin/Service1Impl15.o bin/Service1Impl16.o bin/Service1Impl18.o \
	                  bin/Service1Impl19.o bin/Service1Impl20.o bin/Service1Impl22.o \
	                  bin/Service1Impl23.o bin/Service1Impl24.o bin/Service1Impl26.o \
	                  bin/Service1Impl27.o bin/Service1Impl28.o bin/Service1Impl29.o \
	                  bin/Service1Impl29OW.o bin/Service1Impl47.o bin/Service1Impl53.o \
	                  bin/Service1Impl54.o bin/Service1Impl55.o bin/Service1Impl56.o \
	                  bin/Service1Impl57.o bin/Service1Impl58.o \
	                  bin/Service1_16Impl.o bin/Service1Callback5Impl.o bin/Service1Callback12Impl.o \
	                  bin/Service1Callback47Impl.o bin/Service1SupersetImpl2.o \
	                  bin/Service4Impl.o bin/Service5Impl.o bin/Service11Impl.o bin/Service12Impl.o \
	                  bin/Service12Impl2.o bin/Service15Impl.o bin/Service18Impl.o bin/Service19Impl.o \
	                  bin/Service21Impl.o bin/Service22Impl.o bin/Service23Impl.o \
	                  bin/Service24Impl.o bin/Service24OWImpl.o bin/Service40Impl.o bin/Service46Impl.o \
	                  bin/Service47Impl.o 

bin/Service1Impl.o: test/Service1Impl.cpp test/Service1Impl.h test/Service1.h
	g++ $(ccopt) -o bin/Service1Impl.o test/Service1Impl.cpp

bin/Service1Impl3.o: test/Service1Impl3.cpp test/Service1Impl3.h \
                      test/Service1.h/ test/Service1Proxy.h
	g++ $(ccopt) -o bin/Service1Impl3.o test/Service1Impl3.cpp

bin/Service1Impl7.o: test/Service1Impl7.cpp test/Service1Impl7.h \
                      test/Service1.h/ test/Service4Proxy.h
	g++ $(ccopt) -o bin/Service1Impl7.o test/Service1Impl7.cpp

bin/Service1Impl11.o: test/Service1Impl11.cpp test/Service1Impl11.h \
                      test/Service1.h/ test/Service1Proxy.h
	g++ $(ccopt) -o bin/Service1Impl11.o test/Service1Impl11.cpp

bin/Service1Impl12.o: test/Service1Impl12.cpp test/Service1Impl12.h test/Service1.h
	g++ $(ccopt) -o bin/Service1Impl12.o test/Service1Impl12.cpp

bin/Service1Impl13.o: test/Service1Impl13.cpp test/Service1Impl13.h test/Service1.h
	g++ $(ccopt) -o bin/Service1Impl13.o test/Service1Impl13.cpp

bin/Service1Impl14.o: test/Service1Impl14.cpp test/Service1Impl14.h \
                      test/Service1.h test/Service11Proxy.h
	g++ $(ccopt) -o bin/Service1Impl14.o test/Service1Impl14.cpp

bin/Service1Impl15.o: test/Service1Impl15.cpp test/Service1Impl15.h test/Service1.h
	g++ $(ccopt) -o bin/Service1Impl15.o test/Service1Impl15.cpp

bin/Service1Impl16.o: test/Service1Impl16.cpp test/Service1Impl16.h test/Service1.h \
                      test/Service15ExpProxy.h
	g++ $(ccopt) -o bin/Service1Impl16.o test/Service1Impl16.cpp

bin/Service1Impl18.o: test/Service1Impl18.cpp test/Service1Impl18.h test/Service1.h
	g++ $(ccopt) -o bin/Service1Impl18.o test/Service1Impl18.cpp

bin/Service1Impl19.o: test/Service1Impl19.cpp test/Service1Impl19.h test/Service1.h
	g++ $(ccopt) -o bin/Service1Impl19.o test/Service1Impl19.cpp

bin/Service1Impl20.o: test/Service1Impl20.cpp test/Service1Impl20.h test/Service1.h
	g++ $(ccopt) -o bin/Service1Impl20.o test/Service1Impl20.cpp

bin/Service1Impl22.o: test/Service1Impl22.cpp test/Service1Impl22.h test/Service1.h
	g++ $(ccopt) -o bin/Service1Impl22.o test/Service1Impl22.cpp

bin/Service1Impl23.o: test/Service1Impl23.cpp test/Service1Impl23.h test/Service1.h \
                      test/Service18Proxy.h
	g++ $(ccopt) -o bin/Service1Impl23.o test/Service1Impl23.cpp

bin/Service1Impl24.o: test/Service1Impl24.cpp test/Service1Impl24.h test/Service1.h \
                      test/Service19Proxy.h
	g++ $(ccopt) -o bin/Service1Impl24.o test/Service1Impl24.cpp

bin/Service1Impl26.o: test/Service1Impl26.cpp test/Service1Impl26.h test/Service1.h \
                      test/Service21Proxy.h
	g++ $(ccopt) -o bin/Service1Impl26.o test/Service1Impl26.cpp

bin/Service1Impl27.o: test/Service1Impl27.cpp test/Service1Impl27.h test/Service1.h \
                      test/Service22Proxy.h
	g++ $(ccopt) -o bin/Service1Impl27.o test/Service1Impl27.cpp

bin/Service1Impl28.o: test/Service1Impl28.cpp test/Service1Impl28.h test/Service1.h \
                      test/Service23Proxy.h
	g++ $(ccopt) -o bin/Service1Impl28.o test/Service1Impl28.cpp

bin/Service1Impl29.o: test/Service1Impl29.cpp test/Service1Impl29.h \
                        test/Service1.h test/Service24Proxy.h
	g++ $(ccopt) -o bin/Service1Impl29.o test/Service1Impl29.cpp

bin/Service1Impl29OW.o: test/Service1Impl29OW.cpp test/Service1Impl29OW.h \
                        test/Service1.h test/Service24OWProxy.h
	g++ $(ccopt) -o bin/Service1Impl29OW.o test/Service1Impl29OW.cpp

bin/Service1Impl47.o: test/Service1Impl47.cpp test/Service1Impl47.h \
                        test/Service1.h test/Service40Proxy.h
	g++ $(ccopt) -o bin/Service1Impl47.o test/Service1Impl47.cpp

bin/Service1Impl53.o: test/Service1Impl53.cpp test/Service1Impl53.h \
                        test/Service1.h test/Service46Proxy.h
	g++ $(ccopt) -o bin/Service1Impl53.o test/Service1Impl53.cpp

bin/Service1Impl54.o: test/Service1Impl54.cpp test/Service1Impl54.h \
                        test/Service1.h test/Service46Proxy.h
	g++ $(ccopt) -o bin/Service1Impl54.o test/Service1Impl54.cpp

bin/Service1Impl55.o: test/Service1Impl55.cpp test/Service1Impl55.h \
                        test/Service1.h test/Service46Proxy.h
	g++ $(ccopt) -o bin/Service1Impl55.o test/Service1Impl55.cpp

bin/Service1Impl56.o: test/Service1Impl56.cpp test/Service1Impl56.h \
                        test/Service1.h test/Service1Proxy.h
	g++ $(ccopt) -o bin/Service1Impl56.o test/Service1Impl56.cpp

bin/Service1Impl57.o: test/Service1Impl57.cpp test/Service1Impl57.h  test/Service1.h
	g++ $(ccopt) -o bin/Service1Impl57.o test/Service1Impl57.cpp

bin/Service1Impl58.o: test/Service1Impl58.cpp test/Service1Impl58.h  test/Service1.h
	g++ $(ccopt) -o bin/Service1Impl58.o test/Service1Impl58.cpp

bin/Service1_16Impl.o: test/Service1_16Impl.cpp test/Service1_16Impl.h \
                      test/Service1.h/ test/Service16.h test/Service16Proxy.h
	g++ $(ccopt) -o bin/Service1_16Impl.o test/Service1_16Impl.cpp

bin/Service1Callback5Impl.o: test/Service1Callback5Impl.cpp test/Service1Callback5Impl.h \
                             test/Service1.h test/Service5Callback.h test/Service5Proxy.h
	g++ $(ccopt) -o bin/Service1Callback5Impl.o test/Service1Callback5Impl.cpp

bin/Service1Callback12Impl.o: test/Service1Callback12Impl.cpp test/Service1Callback12Impl.h \
                             test/Service1.h test/Service12Callback.h test/Service12Proxy.h
	g++ $(ccopt) -o bin/Service1Callback12Impl.o test/Service1Callback12Impl.cpp

bin/Service1Callback47Impl.o: test/Service1Callback47Impl.cpp test/Service1Callback47Impl.h \
                             test/Service1.h test/Service47Callback.h test/Service47Proxy.h
	g++ $(ccopt) -o bin/Service1Callback47Impl.o test/Service1Callback47Impl.cpp

bin/Service1SupersetImpl2.o: test/Service1SupersetImpl2.cpp test/Service1SupersetImpl2.h \
                             test/Service1Superset.h
	g++ $(ccopt) -o bin/Service1SupersetImpl2.o test/Service1SupersetImpl2.cpp

bin/Service4Impl.o: test/Service4Impl.cpp test/Service4Impl.h test/Service4.h
	g++ $(ccopt) -o bin/Service4Impl.o test/Service4Impl.cpp

bin/Service5Impl.o: test/Service5Impl.cpp test/Service5Impl.h test/Service5.h \
                    test/Service5CallbackProxy.h
	g++ $(ccopt) -o bin/Service5Impl.o test/Service5Impl.cpp

bin/Service11Impl.o: test/Service11Impl.cpp test/Service11Impl.h test/Service11.h
	g++ $(ccopt) -o bin/Service11Impl.o test/Service11Impl.cpp

bin/Service12Impl.o: test/Service12Impl.cpp test/Service12Impl.h test/Service12.h \
                    test/Service12CallbackProxy.h
	g++ $(ccopt) -o bin/Service12Impl.o test/Service12Impl.cpp

bin/Service12Impl2.o: test/Service12Impl2.cpp test/Service12Impl2.h test/Service12.h \
                    test/Service12CallbackProxy.h
	g++ $(ccopt) -o bin/Service12Impl2.o test/Service12Impl2.cpp

bin/Service15Impl.o: test/Service15Impl.cpp test/Service15Impl.h test/Service15.h
	g++ $(ccopt) -o bin/Service15Impl.o test/Service15Impl.cpp

bin/Service18Impl.o: test/Service18Impl.cpp test/Service18Impl.h test/Service18.h
	g++ $(ccopt) -o bin/Service18Impl.o test/Service18Impl.cpp

bin/Service19Impl.o: test/Service19Impl.cpp test/Service19Impl.h test/Service19.h
	g++ $(ccopt) -o bin/Service19Impl.o test/Service19Impl.cpp

bin/Service21Impl.o: test/Service21Impl.cpp test/Service21Impl.h test/Service21.h
	g++ $(ccopt) -o bin/Service21Impl.o test/Service21Impl.cpp

bin/Service22Impl.o: test/Service22Impl.cpp test/Service22Impl.h test/Service22Super.h test/Service22.h
	g++ $(ccopt) -o bin/Service22Impl.o test/Service22Impl.cpp

bin/Service23Impl.o: test/Service23Impl.cpp test/Service23Impl.h test/Service23.h
	g++ $(ccopt) -o bin/Service23Impl.o test/Service23Impl.cpp

bin/Service24Impl.o: test/Service24Impl.cpp test/Service24Impl.h test/Service24.h
	g++ $(ccopt) -o bin/Service24Impl.o test/Service24Impl.cpp

bin/Service24OWImpl.o: test/Service24OWImpl.cpp test/Service24OWImpl.h test/Service24OW.h
	g++ $(ccopt) -o bin/Service24OWImpl.o test/Service24OWImpl.cpp
	
bin/Service40Impl.o: test/Service40Impl.cpp test/Service40Impl.h test/Service40.h
	g++ $(ccopt) -o bin/Service40Impl.o test/Service40Impl.cpp

bin/Service46Impl.o: test/Service46Impl.cpp test/Service46Impl.h test/Service46.h
	g++ $(ccopt) -o bin/Service46Impl.o test/Service46Impl.cpp

bin/Service47Impl.o: test/Service47Impl.cpp test/Service47Impl.h test/Service47.h \
                    test/Service47CallbackProxy.h
	g++ $(ccopt) -o bin/Service47Impl.o test/Service47Impl.cpp

bin/CPP_0001_Client.o: test/CPP_0001_Client.cpp test/CPP_0001_Client.h \
                       test/Service1Proxy.h test/TestInvocation.h
	g++ $(ccopt) -o bin/CPP_0001_Client.o test/CPP_0001_Client.cpp

bin/CPP_0001_ClientNA.o: test/CPP_0001_ClientNA.cpp test/CPP_0001_ClientNA.h \
                       test/Service1Proxy.h test/TestInvocation.h
	g++ $(ccopt) -o bin/CPP_0001_ClientNA.o test/CPP_0001_ClientNA.cpp

bin/CPP_0002_Client.o: test/CPP_0002_Client.cpp test/CPP_0002_Client.h \
                       test/Service1SupersetProxy.h test/TestInvocation.h
	g++ $(ccopt) -o bin/CPP_0002_Client.o test/CPP_0002_Client.cpp

bin/CPP_0003_Client.o: test/CPP_0003_Client.cpp test/CPP_0003_Client.h \
                       test/Service1SupersetProxy.h test/TestInvocation.h
	g++ $(ccopt) -o bin/CPP_0003_Client.o test/CPP_0003_Client.cpp

bin/TestException.o: test/TestException.cpp test/TestException.h
	g++ $(ccopt) -o bin/TestException.o test/TestException.cpp
	