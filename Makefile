CXX = g++
CXXFLAGS = -std=c++17

SRC = src/main.cpp \
      src/Shape.cpp \
      src/Line.cpp \
      src/Scene.cpp \
      src/Matrix3x3.cpp

TARGET = editor

all:
	$(CXX) $(SRC) -o $(TARGET) -lGL -lGLU -lglut

run:
	./$(TARGET)

clean:
	rm -f $(TARGET)
