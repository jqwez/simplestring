TARGET=libsstring.so
BIN=bin
INCLUDE=$(BIN)/include
INSTALL_DIR=/usr/lib/simplestring

CC=gcc
CFLAGS=-Wall -Wextra -O2 -fPIC
LDFLAGS=-shared

.PHONY: all build test install uninstall clean

all: build

build:
	@mkdir -p $(INCLUDE)
	$(CC) $(CFLAGS) $(LDFLAGS) -o $(BIN)/$(TARGET) sstring.c
	cp sstring.h $(INCLUDE) 

test: build
	$(CC) -o $(BIN)/test sstring_test.c -L$(BIN) -lsstring -I$(INCLUDE) 

install: build
	sudo mkdir -p $(INSTALL_DIR)/lib
	sudo mkdir -p $(INSTALL_DIR)/include
	sudo cp $(BIN)/$(TARGET) $(INSTALL_DIR)/lib/$(TARGET)
	sudo cp -r $(BIN)/include $(INSTALL_DIR)/include/

uninstall:
	sudo rm -rf $(INSTALL_DIR)

clean:
	rm -rf $(BIN) 
