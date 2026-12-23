// flags: o1
#include <limits.h>
struct cRZRandom_00A79212_00A79212 {
    unsigned seed, state;
    void Seed(unsigned value);
};
extern cRZRandom_00A79212_00A79212 DAT_00b62880_00A79212_00A79212;
extern unsigned DAT_00b62888_00A79212_00A79212;
#pragma code_seg(".text$00A79212")
void InitializeRandom_00A79212_00A79212()
{
    DAT_00b62880_00A79212_00A79212.Seed(UINT_MAX);
    DAT_00b62888_00A79212_00A79212 = 0;
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
