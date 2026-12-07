//@@block 0059F4E0
extern char PTR_FUN_00a80810, PTR_FUN_00aa0494, PTR_FUN_00aa04a0, PTR_FUN_00aa04d4, PTR_FUN_00aa04e0_0059F4E0;
void FUN_0090cf63_0059F4E0(void*);
struct R689_0059F4E0 { virtual void s0_0059F4E0(); virtual void s1(); virtual void s2(); virtual void s3_0059F4E0(); virtual void s4_0059F4E0(); virtual void s5(); };
struct N689_0059F4E0 { int x0; N689_0059F4E0* parent; N689_0059F4E0* left; N689_0059F4E0* right; };
struct T689_0059F4E0 {
    N689_0059F4E0* h; int n;
    void FUN_006c6e90(); void FUN_0059bd10_0059F4E0(N689_0059F4E0*); void FUN_0059bcc0_0059F4E0(N689_0059F4E0*);
    void FUN_0058a420(); void FUN_0058a630(); void FUN_00583130(); void FUN_0090d964_0059F4E0();
    void FUN_0059ecb0(); void FUN_00679ab0();
    __forceinline void c1() { if (n) { FUN_0059bd10_0059F4E0(h->parent); h->left = h; h->parent = 0; h->right = h; n = 0; } N689_0059F4E0* p = h; if (p) FUN_0090cf63_0059F4E0(p); }
    __forceinline void c2() { if (n) { FUN_0059bcc0_0059F4E0(h->parent); h->left = h; h->parent = 0; h->right = h; n = 0; } N689_0059F4E0* p = h; if (p) FUN_0090cf63_0059F4E0(p); }
};
#define O(off) (*(void**)(t + (off)))
#define F_0059F4E0(off) if (O(off)) FUN_0090cf63_0059F4E0(O(off))
#define R_0059F4E0(off) (*(R689_0059F4E0**)(t + (off)))
#define TR_0059F4E0(off) ((T689_0059F4E0*)(t + (off)))
struct SS689_0059F4E0 { void* b; __forceinline void Dtor() { if (b) FUN_0090cf63_0059F4E0(b); } };
struct RZ689_0059F4E0 { void* vt; SS689_0059F4E0 s; __forceinline void Dtor() { vt = &PTR_FUN_00a80810; s.Dtor(); } };
struct RC689_0059F4E0 { char p0[0xc]; SS689_0059F4E0 s; char p10[0x34 - 0x10]; SS689_0059F4E0 s2; void FUN_0090d964_0059F4E0(); __forceinline void Destroy() { s2.Dtor(); s.Dtor(); FUN_0090d964_0059F4E0(); } };
struct C689_0059F4E0 { void* vt; int* vb; void f(); };
#pragma code_seg(".text$0059F4E0")
void C689_0059F4E0::f()
{
    char* t = (char*)this;
    vt = &PTR_FUN_00aa04e0_0059F4E0;
    *(void**)(t + 4 + vb[1]) = &PTR_FUN_00aa04d4;
    *(void**)(t + 4 + vb[2]) = &PTR_FUN_00aa04a0;
    *(void**)(t + 4 + vb[3]) = &PTR_FUN_00aa0494;
    { int o = vb[1]; *(int*)(t + o) = o - 0x4d4; }
    { int o = vb[2]; *(int*)(t + o) = o - 0x4dc; }
    { int o = vb[3]; *(int*)(t + o) = o - 0x4e8; }
    F_0059F4E0(0x4c8);
    TR_0059F4E0(0x4bc)->FUN_006c6e90();
    TR_0059F4E0(0x4b0)->c1();
    if (R_0059F4E0(0x490)) R_0059F4E0(0x490)->s5();
    ((RZ689_0059F4E0*)(t + 0x47c))->Dtor();
    F_0059F4E0(0x470);
    TR_0059F4E0(0x458)->FUN_0058a420();
    TR_0059F4E0(0x44c)->FUN_0058a630();
    ((RZ689_0059F4E0*)(t + 0x430))->Dtor();
    F_0059F4E0(0x420);
    F_0059F4E0(0x414);
    ((RZ689_0059F4E0*)(t + 0x400))->Dtor();
    F_0059F4E0(0x3ec);
    F_0059F4E0(0x3e0);
    ((RZ689_0059F4E0*)(t + 0x3c4))->Dtor();
    TR_0059F4E0(0x360)->FUN_00583130();
    ((RZ689_0059F4E0*)(t + 0x34c))->Dtor();
    ((RC689_0059F4E0*)(t + 0x30c))->Destroy();
    ((RZ689_0059F4E0*)(t + 0x2f8))->Dtor();
    TR_0059F4E0(0xf0)->FUN_0059ecb0();
    ((RZ689_0059F4E0*)(t + 0xdc))->Dtor();
    TR_0059F4E0(0xd0)->c2();
    TR_0059F4E0(0xc4)->c2();
    TR_0059F4E0(0xb8)->c2();
    TR_0059F4E0(0xac)->c2();
    if (R_0059F4E0(0xa8)) R_0059F4E0(0xa8)->s2();
    if (R_0059F4E0(0x94)) R_0059F4E0(0x94)->s2();
    if (R_0059F4E0(0x90)) R_0059F4E0(0x90)->s2();
    if (R_0059F4E0(0x8c)) R_0059F4E0(0x8c)->s2();
    ((T689_0059F4E0*)this)->FUN_00679ab0();
}
#pragma code_seg()


// submitted: wave11-d; model claude-opus-5-5
