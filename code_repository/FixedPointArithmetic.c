typedef short int16_t;
typedef int int32_t;

typedef int16_t fixed_t;

#define FIXED_SHIFT 8
#define FLOAT_TO_FIXED(f) ((fixed_t)((f) * (1 << FIXED_SHIFT)))
#define FIXED_TO_FLOAT(f) ((float)(f) / (1 << FIXED_SHIFT))

fixed_t fixed_multiply(fixed_t a, fixed_t b)
{
    return (fixed_t)(((int32_t)a * (int32_t)b) >> FIXED_SHIFT);
}