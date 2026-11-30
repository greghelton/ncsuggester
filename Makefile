CC = clang
TARGET = ncsuggester

CFLAGS = -Wall -Wextra -g -std=c17 \
         $(shell pkg-config --cflags notcurses)

LDLIBS = $(shell pkg-config --libs notcurses)

all: $(TARGET)

$(TARGET): main.c
	$(CC) $(CFLAGS) main.c -o $(TARGET) $(LDLIBS)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all run clean
