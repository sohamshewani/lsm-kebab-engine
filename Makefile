CC := gcc
CFLAGS := -Wall -Werror -g
SRCS := src/wal_manager.c src/lsm_tree.c src/bloom_filter.c src/main.c
OBJS := $(SRCS:.c=.o)

all: lsm-kebab-engine

lsm-kebab-engine: $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ -lpthread

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@ 

clean:
	rm -f *.o lsm-kebab-engine
