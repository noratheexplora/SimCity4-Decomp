// flags: cl /O2
typedef struct MssBandState {
    char pad_0x00[0x38];
    float ratio;
} MssBandState;
typedef struct MssBand {
    char pad_0x00[0x1c];
    MssBandState state;
} MssBand;
extern "C" void Mss_873910(void *state, int mode);

#pragma code_seg(".text$00872C00")
extern "C" void Mss_872C00(MssBand *band, const int *values)
{
    float ratio = (float)(values[0] >> 8) * 2.0f / (values[1] >> 8);
    band->state.ratio = ratio;
    Mss_873910(&band->state, 2);
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// fixes-bug: The draft writes the ratio through an uninitialized pointer and passes it to Mss_873910 before assigning it. Both operations use the subobject at band + 0x1c.
// improves: 00872C00
