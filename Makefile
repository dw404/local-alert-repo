CXX ?= clang++
CXXFLAGS := -std=c++17 -Wall -Wextra -Wpedantic -Iinclude
TARGET := build/calculator_test
SANITIZER_TARGET := build/calculator_sanitizer_test
SOURCES := src/calculator.cpp tests/calculator_test.cpp

.PHONY: all build test sanitize clean

all: build

build: $(TARGET)

$(TARGET): $(SOURCES) include/calculator.h
	mkdir -p build
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

test: build
	./$(TARGET)

sanitize:
	mkdir -p build
	$(CXX) $(CXXFLAGS) -fsanitize=address,undefined -fno-omit-frame-pointer src/calculator.cpp tests/sanitizer_test.cpp -o $(SANITIZER_TARGET)
	./$(SANITIZER_TARGET)

clean:
	rm -rf build
