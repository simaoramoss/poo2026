# Projeto POO 2026/2027 - Gestao de Fabrica
CXX      ?= g++
CXXFLAGS ?= -std=c++11 -Wall -Wextra -pedantic -O2
OBJS      = main.o Simulador.o Fabrica.o Dispositivo.o \
            Motor.o MotorEletrico.o MotorCombustao.o MotorInducao.o \
            Sensor.o SensorLuz.o SensorHumidade.o SensorFumo.o SensorMisseis.o \
            User.o Admin.o Normal.o Visitante.o XML.o Util.o
LDLIBS    = -pthread

fabrica: $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $(OBJS) $(LDLIBS)

%.o: %.cpp *.h
	$(CXX) $(CXXFLAGS) -c $<

run: fabrica
	./fabrica fabrica.xml

docs:
	doxygen Doxyfile

clean:
	rm -f $(OBJS) fabrica

.PHONY: run docs clean
