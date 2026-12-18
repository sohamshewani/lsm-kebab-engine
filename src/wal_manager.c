#include "wal.h"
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

int wal_open(const char *file_path) {
    int fd = open(file_path, O_CREAT | O_RDWR, S_IRUSR | S_IWUSR);
    if (fd == -1) {
        perror("open");
        return -1;
    }
    return fd;
}

int wal_write(int fd, const char *data, size_t size) {
    ssize_t written = write(fd, data, size);
    if (written == -1) {
        perror("write");
        return -1;
    }
    return 0;
}

int wal_close(int fd) {
    if (close(fd) == -1) {
        perror("close");
        return -1;
    }
    return 0;
}

int wal_flush(int fd, int lsm_fd) {
    // Flush logic here
    return 0;
}

