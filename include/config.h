#ifndef LSM_KEBAB_ENGINE_CONFIG_H
#define LSM_KEBAB_ENGINE_CONFIG_H

#include <stdbool.h>

// Configuration settings for the LSM-Kebab-Engine

// Bloom filter false positive rate (should be between 0.0 and 1.0)
#define BLOOM_FILTER_FALSE_POSITIVE_RATE 0.01

// Maximum number of write-ahead log (WAL) entries before flushing to LSM tree
#define MAX_WAL_ENTRIES 10000

// Maximum number of levels in the LSM tree
#define MAX_LSM_TREE_LEVELS 5

// Number of threads for concurrent operations
#define NUM_THREADS 4

// Maximum size of a key and value in bytes
#define MAX_KEY_VALUE_SIZE 1024

// Maximum size of a write-ahead log entry in bytes
#define MAX_WAL_ENTRY_SIZE 1024

#endif // LSM_KEBAB_ENGINE_CONFIG_H