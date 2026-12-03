extern "C" void __cdecl F603040(int a, unsigned b, unsigned c, int d);
#pragma code_seg(".text$00437A80")
void __cdecl F437a80(float f, int p) {
    unsigned v;
    if (f < 50.0f) v = 0xea5b8c90;
    else v = (f < 100.0f) ? 0xea5b8c91 : 0xea5b8c92;
    F603040(p, 0xea231e96, v, 0);
}
#pragma code_seg()

