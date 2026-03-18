typedef unsigned short uint16_t;
uint16_t swap_bytes(uint16_t value) { return (value >> 8) | (value << 8); }