CC=gcc
CFLAGS=-Wall -Wextra -std=c11
INCS=-Iinclude/
OBJS=$(shell find src/ -name '*.o')
TESTS=$(shell find tests/ -name '*.c')

all: main

main: $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ $(INCS)

$(OBJS): src/%.o: src/%.c
	$(CC) $(CFLAGS) -c -o $@ $< $(INCS)

$(TESTS): tests/%.o: tests/%.c
	$(CC) $(CFLAGS) -c -o $@ $< $(INCS)

%.o: include/%.h

check: main test_ocr test_barcode test_forecast
	./main
	./test_ocr
	./test_barcode
	./test_forecast

.PHONY: clean

clean:
	rm -f main *.o tests/*.o
