#include "lsm.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <sys/mman.h>
#include <fcntl.h>
#include <errno.h>
#include "config.h"

int lsm_insert(int lsm_fd, const char *key, const char *value) {
    // Insert logic here
    return 0;
}

int lsm_get(int lsm_fd, const char *key, char *value, size_t value_size) {
    // Get logic here
    return 0;
}

int lsm_delete(int lsm_fd, const char *key) {
    // Delete logic here
    return 0;
}

int lsm_merge(int lsm_fd, int wal_fd) {
    // Merge logic here
    return 0;
}

