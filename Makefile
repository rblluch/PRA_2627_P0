CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17
TARGET = brazo_robotico
OBJS = RoboticArm.o main.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

RoboticArm.o: RoboticArm.cpp RoboticArm.h
	$(CXX) $(CXXFLAGS) -c RoboticArm.cpp

main.o: main.cpp RoboticArm.h
	$(CXX) $(CXXFLAGS) -c main.cpp

test: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all test clean
