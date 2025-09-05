CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -O2
TARGET = aes_test
SOURCES = aes.c
HEADERS = aes.h

$(TARGET): $(SOURCES) $(HEADERS)
	$(CC) $(CFLAGS) -o $(TARGET) $(SOURCES)

clean:
	rm -f $(TARGET)

test: $(TARGET)
	./$(TARGET)

.PHONY: clean test
