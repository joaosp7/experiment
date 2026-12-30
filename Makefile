SRC_DIR := ./src
CXX := clang++
CXXFLAGS := -std=c++23 -Wall -Wextra -I$(SRC_DIR)
BUILD_DIR := ./build
SOURCES := $(wildcard $(SRC_DIR)/*.cpp $(SRC_DIR)/*/*.cpp)
TARGET := $(BUILD_DIR)/app
#For now we dont have incremental builds but will be something in the future
OBJS := $(patsubst $(SRC_DIR)/%.cpp,$(BUILD_DIR)/%.o,$(SOURCES))

all: setup build run

setup:
	mkdir -p $(BUILD_DIR)

build: setup
#SINGLE FILE <compiler> <flags> -c <input.cpp> -o <output.o>
#Link all .o files: <compiler> <flags> <all .o files> -o <executable>
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)
run: build
	@$(TARGET)

clean:
	rm -rf $(BUILD_DIR)

.PHONY: all setup build run clean
