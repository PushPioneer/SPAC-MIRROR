# Variables to make updates easier
CXX = g++
CXXFLAGS = -Wall -g

# The name of your final executable
TARGET = txs

# The default 'target' that runs when you just type 'make'
all: $(TARGET)

$(TARGET): main.o
	$(CXX) $(CXXFLAGS) -o $(TARGET) main.o

main.o: main.cpp
	$(CXX) $(CXXFLAGS) -c main.cpp

# Clean up generated files
clean:
	rm -f *.o $(TARGET)