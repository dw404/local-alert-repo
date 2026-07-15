CXX ?= clang++
CXXFLAGS := -std=c++17 -Wall -Wextra -Wpedantic -Iinclude
TARGET := build/calculator_test
SOURCES := src/calculator.cpp tests/calculator_test.cpp

.PHONY: all build test clean

all: build

build: $(TARGET)

$(TARGET): $(SOURCES) include/calculator.h
	mkdir -p build
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

test: build
	./$(TARGET)

clean:
	rm -rf build
