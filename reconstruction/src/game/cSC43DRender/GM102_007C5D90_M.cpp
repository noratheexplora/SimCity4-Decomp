void __cdecl G102AC_Call7c5c80(void* slot, int a, int c);
struct G102AC_007C5D90 {
    char pad[0x65]; char dirty; char pad2[0x188 - 0x66]; int s0, s1, s2, s3;
    bool Add(int a, int kind, int c);
};
#pragma code_seg(".text$007C5D90")
bool G102AC_007C5D90::Add(int a, int kind, int c) {
    if (kind == 3) {
        G102AC_Call7c5c80(&s0, a, c);
        return true;
    }
    if (kind == 5) {
        G102AC_Call7c5c80(&s1, a, c);
        return true;
    }
    int* slot;
    if (kind == 0) slot = &s2;
    else if (kind == 2) slot = &s3;
    else return false;
    G102AC_Call7c5c80(slot, a, c);
    dirty = 0;
    return true;
}
#pragma code_seg()
