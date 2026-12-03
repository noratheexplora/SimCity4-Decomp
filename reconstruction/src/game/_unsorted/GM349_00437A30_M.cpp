extern "C" void __cdecl F603040(int a, unsigned b, unsigned c, int d);
#pragma code_seg(".text$00437A30")
void __cdecl F437a30(float f, int p) {
    unsigned v;
    if (f < 50.0f) v = 0xea5b8c93;
    else v = (f < 100.0f) ? 0xea5b8c94 : 0xea5b8c95;
    F603040(p, 0xea231e96, v, 0);
}
#pragma code_seg()

