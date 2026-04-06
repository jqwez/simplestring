TARGET=libsstring.so
BIN=bin


build:
	@mkdir -p bin
	gcc -shared -o $(BIN)/$(TARGET) sstring.c
