.PHONY: all configure build run clean

all: configure build

configure:
	cmake -B build -S .

build:
	cmake --build build

run: build
	./build/order_matching_engine

clean:
	rm -rf build && mkdir -p build

