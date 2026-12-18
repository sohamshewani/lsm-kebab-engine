#ifndef LSM_KEBAB_ENGINE_WAL_H
#define LSM_KEBAB_ENGINE_WAL_H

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

// WAL Manager interface

// Function to open or create a write-ahead log
int wal_open(const char *file_path);

// Function to write data to the write-ahead log
int wal_write(int fd, const char *data, size_t size);

// Function to close the write-ahead log
int wal_close(int fd);

// Function to flush all WAL entries to the LSM tree
int wal_flush(int fd, int lsm_fd);

#endif // LSM_KEBAB_ENGINE_WAL_H