#include "wal.h"
#include "lsm.h"
#include "bloom.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <unistd.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <sys/mman.h>
#include <fcntl.h>
#include <errno.h>
#include "config.h"

int main(int argc, char *argv[]) {
    int lsm_fd = -1;
    int wal_fd = -1;
    int bloom_fd = -1;

    // Open file descriptors
    lsm_fd = open("lsm_tree", O_CREAT | O_RDWR, S_IRUSR | S_IWUSR);
    if (lsm_fd == -1) {
        perror("open lsm_tree");
        return 1;
    }

    wal_fd = wal_open("wal_log");
    if (wal_fd == -1) {
        perror("wal_open");
        return 1;
    }

    bloom_fd = open("bloom_filter", O_CREAT | O_RDWR, S_IRUSR | S_IWUSR);
    if (bloom_fd == -1) {
        perror("open bloom_filter");
        return 1;
    }

    // Initialize bloom filter
    int bloom_bits = 100000;
    int bloom_k = 7;
    bloom_create(&bloom_fd, bloom_bits, bloom_k);

    // Insert a key-value pair
    lsm_insert(lsm_fd, "key1", "value1");

    // Get a value
    char value[1024];
    lsm_get(lsm_fd, "key1", value, sizeof(value));
    printf("Got value: %s\n", value);

    // Delete a key-value pair
    lsm_delete(lsm_fd, "key1");

    // Merge WAL with LSM tree
    wal_flush(wal_fd, lsm_fd);

    // Close file descriptors
    close(lsm_fd);
    close(wal_fd);
    close(bloom_fd);

    return 0;
}

