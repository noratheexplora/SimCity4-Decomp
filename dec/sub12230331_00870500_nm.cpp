#include <stddef.h>
struct Sample;
struct Voice {
    char pad_0x00[60];
    Sample* sample;
    char pad_0x40[16];
};
typedef char CheckVoice[(offsetof(Voice, sample) == 60 && sizeof(Voice) == 80) ? 1 : -1];
extern Voice* DAT_00b52a78;
extern "C" void MssSetRate(Sample*, int);
#pragma code_seg(".text$00870500")
extern "C" void MssVoiceSetRate(int index, int rate)
{
    Voice* voice = DAT_00b52a78 + index;
    Sample* sample = voice->sample;
    if (sample)
        MssSetRate(sample, rate);
}
// submitted: noratheexplora; model GPT-6.3 Astra
// fixes-bug: The old draft indexes an uninitialized voice table pointer before reading the global. Load the table first and pass the sample pointer and rate to the setter.
// improves: 00870500
