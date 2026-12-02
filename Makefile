CC=gcc-16
CFLAGS_TESTBIN=-O0 -Wfatal-errors -Wall -Werror -Wextra -g3 -fsanitize=address -fsanitize=leak -Wpedantic -Wformat=2 -Wshadow -fno-common -std=c99
CFLAGS=-O3 -flto -march=native -DNDEBUG -fomit-frame-pointer -std=c99
TARGET=tftp
TESTTARGET=tftp-TESTING
INSTALL_DIRECTORY=/usr/local/bin
MAKEFLAGS += 
SRCS=tftp.c

all: tests
clean:
	rm -f $(TARGET)
	rm -f $(TESTTARGET)
	rm -r $(TESTTARGET).dSYM

tests:
	$(CC) $(CFLAGS_TESTBIN) $(SRCS) -o $(TESTTARGET)

install:
	cp $(TARGET) $(INSTALL_DIRECTORY)

release:
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET)
