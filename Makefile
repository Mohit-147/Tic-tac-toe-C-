CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++11
TARGET = tictactoe
OBJECTS = main.o tictactoe.o

# Default target
all: $(TARGET)

# Link object files to create executable
$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJECTS)

# Compile main.cpp
main.o: main.cpp tictactoe.h
	$(CXX) $(CXXFLAGS) -c main.cpp

# Compile tictactoe.cpp
tictactoe.o: tictactoe.cpp tictactoe.h
	$(CXX) $(CXXFLAGS) -c tictactoe.cpp

# Clean up object files and executable
clean:
	rm -f $(OBJECTS) $(TARGET)

# Run the game
run: $(TARGET)
	./$(TARGET)

# Rebuild everything
rebuild: clean all

.PHONY: all clean run rebuild
