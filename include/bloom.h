#ifndef LSM_KEBAB_ENGINE_BLOOM_H
#define LSM_KEBAB_ENGINE_BLOOM_H

#include <stdbool.h>
#include <string.h>

// Bloom Filter interface

// Function to create a bloom filter
void bloom_create(int *filter, int bits, int k);

// Function to add a key to the bloom filter
void bloom_add(int *filter, const char *key, int bits, int k);

// Function to check if a key may exist in the bloom filter
bool bloom_exists(int *filter, const char *key, int bits, int k);

#endif // LSM_KEBAB_ENGINE_BLOOM_H