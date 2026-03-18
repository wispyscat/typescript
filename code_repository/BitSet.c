#include <stdint.h>

typedef struct
{
    uint32_t bits;
} Bitset;

void set_bit(Bitset *bitset, int bit)
{
    bitset->bits |= (1U << bit);
}

int get_bit(Bitset *bitset, int bit)
{
    return (bitset->bits >> bit) & 1U;
}