//@@block 005F5EF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern void* DAT_00a80810;
void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
struct G5F_Str {
    void* vt; char* b; char* e; char* c; int f10;
    __forceinline G5F_Str() { b = 0; e = 0; c = 0; b = (char*)FUN_0090cf54(8); e = b; c = b + 8; *b = 0; vt = &DAT_00a80810; f10 = 0; }
    __forceinline ~G5F_Str() { vt = &DAT_00a80810; if (b) FUN_0090cf63(b); }
};
struct G5F_Key { G5F_Str s; int type; __forceinline G5F_Key() { type = 0x2c1fd612; } };
struct G5F_Sub { V4 V1 V1 V1 virtual int F1c(); };
struct G5F_Vec { void* b; void* e; void* c; void* erase(void*, void*); __forceinline void clear() { erase(b, e); } };
struct G5F_Mgr { V4 virtual void F10(G5F_Key*, G5F_Sub*, G5F_Vec*); };
extern G5F_Mgr* DAT_00b43ce4;
struct G5F_Sign {
    char p0[0x98]; G5F_Sub m98; char p1[0x574 - 0x9c]; G5F_Vec v574;
    void LoadTextures();
};
#pragma code_seg(".text$005F5EF0")
void G5F_Sign::LoadTextures()
{
    v574.clear();
    if (m98.F1c()) {
        G5F_Key k;
        DAT_00b43ce4->F10(&k, &m98, &v574);
    } else {
        v574.clear();
    }
}
#pragma code_seg()


