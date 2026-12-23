// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#include <stddef.h>
struct SoundState {
    char pad_0x00[12];
    const unsigned *source;
    unsigned value;
};
typedef char CheckSourceOffset[(offsetof(SoundState, source) == 12) ? 1 : -1];
#pragma code_seg(".text$00866780")
extern "C" void FUN_00866780(SoundState* state)
{
    state->value = *state->source;
}
// submitted: noratheexplora; model GPT-6.3 Astra
