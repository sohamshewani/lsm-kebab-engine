#ifndef LSM_KEBAB_ENGINE_LSM_H
#define LSM_KEBAB_ENGINE_LSM_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <unistd.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <sys/mman.h>
#include <fcntl.h>
#include <errno.h>
#include "config.h"

// LSM Tree interface

// Function to insert a key-value pair into the LSM tree
int lsm_insert(int lsm_fd, const char *key, const char *value);

// Function to retrieve a value for a given key from the LSM tree
int lsm_get(int lsm_fd, const char *key, char *value, size_t value_size);

// Function to delete a key-value pair from the LSM tree
int lsm_delete(int lsm_fd, const char *key);

// Function to merge the write-ahead log with the LSM tree
int lsm_merge(int lsm_fd, int wal_fd);

#endif // LSM_KEBAB_ENGINE_LSM_H