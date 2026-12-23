// flags: o1
#include <limits.h>
struct cRZRandom {
    unsigned seed, state;
    void Seed(unsigned value);
};
extern cRZRandom DAT_00b62880;
extern unsigned DAT_00b62888;
#pragma code_seg(".text$00A79212")
void InitializeRandom()
{
    DAT_00b62880.Seed(UINT_MAX);
    DAT_00b62888 = 0;
}
// submitted: noratheexplora; model GPT-6.3 Astra
