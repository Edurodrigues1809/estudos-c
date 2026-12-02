CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -g

SRCS = $(wildcard */*.c)
BINS = $(SRCS:.c=.exe)

all: $(BINS)

%.exe: %.c
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -f $(BINS)
