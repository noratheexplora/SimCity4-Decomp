//@@block 007B7910
extern void* const g7910_vt_ab9bf8[];
extern void* const g7910_vt_a80810[];
void __cdecl G7910_Free_90cf63(void* p);
void __cdecl G7910_Delete_5e5620(void* p);
struct G7910_Win { bool Shutdown(); void DtorGZWin(); };
struct G7910_Str { void* p; ~G7910_Str() { if (p) G7910_Free_90cf63(p); } };
struct G7910_Obj { const void* vt; G7910_Str s; ~G7910_Obj() { vt = g7910_vt_a80810; } };
struct G7910_Taker {
    const void* vt;
    char pad[0xec - 4];
    G7910_Str mec;
    char pad2[0xf8 - 0xf0];
    G7910_Obj mf8;
    G7910_Taker* DelDtor(unsigned char flags);
};
#pragma code_seg(".text$007B7910")
G7910_Taker* G7910_Taker::DelDtor(unsigned char flags)
{
    vt = g7910_vt_ab9bf8;
    ((G7910_Win*)this)->Shutdown();
    mf8.~G7910_Obj();
    mec.~G7910_Str();
    ((G7910_Win*)this)->DtorGZWin();
    if (flags & 1) G7910_Delete_5e5620(this);
    return this;
}
#pragma code_seg()



