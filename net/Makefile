CC=g++
CFLAGS=-c -Wall
LDFLAGS=
SOURCES=main.cpp IP_P.cpp Name_of_proc.cpp extr_functions.cpp data_manager.cpp
OBJECTS=$(SOURCES:.cpp=.o)
EXECUTABLE=build

all: $(SOURCES) $(EXECUTABLE)
	
$(EXECUTABLE): $(OBJECTS) 
	$(CC) $(LDFLAGS) $(OBJECTS) -o $@

.cpp.o:
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -rf $(shell find /home/pop/projects/netstat/netstat/net -name '*.o')