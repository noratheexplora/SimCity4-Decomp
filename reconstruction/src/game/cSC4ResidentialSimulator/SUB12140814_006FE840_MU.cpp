void RZSTLFree(void *);
extern void *vt_00ab2c10_006FE840[];
extern void *vt_00ab2bfc_006FE840[];
extern void *vt_00ab2be4_006FE840[];
struct Tag6FE_006FE840 { };
void __cdecl Destroy_006fcec0_006FE840(void *b, void *e, Tag6FE_006FE840 *t);
struct Buf6FE_006FE840 {
    void *b; void *e; void *c;
    __forceinline ~Buf6FE_006FE840() { if (b) RZSTLFree(b); }
};
struct Buf6FE16_006FE840 {
    void *b; void *e; void *c; int x;
    __forceinline ~Buf6FE16_006FE840() { if (b) RZSTLFree(b); }
};
struct Ref6FE_006FE840 {
    void *p;
    ~Ref6FE_006FE840();
};
struct List6FE_006FE840 {
    void *head;
    void clear();
    __forceinline ~List6FE_006FE840() { clear(); void *h = head; if (h) RZSTLFree(h); }
};
struct Vec6FE_006FE840 {
    void *b; void *e; void *c;
    __forceinline ~Vec6FE_006FE840() { Tag6FE_006FE840 t; Destroy_006fcec0_006FE840(b, e, &t); if (b) RZSTLFree(b); }
};
struct C6FE840_006FE840 {
    void *vt0; void *vt4; void *vt8;
    char pad_0xc[0x58 - 0x0c];
    Buf6FE_006FE840 m58;
    Buf6FE_006FE840 m64;
    char pad_0x70[0xe8 - 0x70];
    Buf6FE16_006FE840 me8;
    Buf6FE16_006FE840 mf8;
    Buf6FE16_006FE840 m108;
    char pad_0x118[0x148 - 0x118];
    Buf6FE16_006FE840 m148;
    Buf6FE16_006FE840 m158;
    Buf6FE16_006FE840 m168;
    char pad_0x178[0x194 - 0x178];
    List6FE_006FE840 m194;
    List6FE_006FE840 m198;
    Ref6FE_006FE840 m19c;
    Ref6FE_006FE840 m1a0;
    Ref6FE_006FE840 m1a4;
    Vec6FE_006FE840 m1a8;
    Vec6FE_006FE840 m1b4;
    Ref6FE_006FE840 m1c0;
    char pad_0x1c4[0x264 - 0x1c4];
    Buf6FE16_006FE840 arr[9];
    char pad_0x2f4[8];
    Buf6FE_006FE840 m2fc;
    Buf6FE_006FE840 m308;
    char pad_0x314[0x390 - 0x314];
    Buf6FE16_006FE840 m390;
    Buf6FE16_006FE840 m3a0;
    Buf6FE16_006FE840 m3b0;
    ~C6FE840_006FE840();
};
#pragma code_seg(".text$006FE840")
C6FE840_006FE840::~C6FE840_006FE840()
{
    vt0 = vt_00ab2c10_006FE840;
    vt4 = vt_00ab2bfc_006FE840;
    vt8 = vt_00ab2be4_006FE840;
}
#pragma code_seg()
// submitted: noratheexplora
