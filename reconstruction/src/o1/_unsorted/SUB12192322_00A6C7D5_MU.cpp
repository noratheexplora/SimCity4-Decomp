// flags: o1
#pragma code_seg(".text$00A6C7D5")
extern "C" void __cdecl FUN_00a6c7d5_00A6C7D5(short *out, float value)
{
    int v = (int)value;
    if (v > 32767)
        *out = 32767;
    else if (v < -32768)
        *out = -32768;
    else
        *out = (short)v;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
