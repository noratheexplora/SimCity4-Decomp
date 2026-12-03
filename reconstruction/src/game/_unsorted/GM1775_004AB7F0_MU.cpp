//@@block 004AB7F0
void FUN_0090cf63_004AB7F0(void* p);
extern void* PTR_FUN_00a80810_004AB7F0[];
extern void* PTR_FUN_00a8fb20_004AB7F0[];
extern void* PTR_FUN_00a8fb10_004AB7F0[];
extern void* PTR_FUN_00a8faf8_004AB7F0[];
struct TNode_004AB7F0 { int color; TNode_004AB7F0* parent; TNode_004AB7F0* left; TNode_004AB7F0* right; };
#define TREE_004AB7F0(Name_004AB7F0, ER_004AB7F0) \
struct Name_004AB7F0 { \
    TNode_004AB7F0* head; int size; \
    void ER_004AB7F0(TNode_004AB7F0* n); \
    __forceinline void clear() { \
        if (size != 0) { \
            ER_004AB7F0(head->parent); \
            head->left = head; \
            head->parent = 0; \
            head->right = head; \
            size = 0; \
        } \
    } \
    __forceinline ~Name_004AB7F0() { clear(); TNode_004AB7F0* h = head; if (h) FUN_0090cf63_004AB7F0(h); } \
};
TREE_004AB7F0(Tree79e0, FUN_004a79e0)
TREE_004AB7F0(Tree9c00, FUN_004a9c00)
TREE_004AB7F0(Tree79a0, FUN_004a79a0)
struct List1760_004AB7F0 { int h; void FUN_00421760_004AB7F0(); __forceinline ~List1760_004AB7F0() { FUN_00421760_004AB7F0(); } };
struct List1f80_004AB7F0 { int h; void FUN_00411f80_004AB7F0(); __forceinline ~List1f80_004AB7F0() { FUN_00411f80_004AB7F0(); } };
struct RawVec_004AB7F0 { char* b; __forceinline ~RawVec_004AB7F0() { if (b) FUN_0090cf63_004AB7F0(b); } };
struct VStr_004AB7F0 { char* b; char pad[8]; __forceinline ~VStr_004AB7F0() { if (b) FUN_0090cf63_004AB7F0(b); } };
struct VObj_004AB7F0 { void** vt; VStr_004AB7F0 s; int rc; __forceinline ~VObj_004AB7F0() { vt = PTR_FUN_00a80810_004AB7F0; } };
struct Dtor4AB_004AB7F0 {
    void** vt0; void** vt4; void** vt8;
    char pad0c[0x3c - 0x0c];
    Tree79a0 m3c; char pad44[4];
    Tree79a0 m48; char pad50[4];
    Tree79a0 m54;
    char pad5c[0x90 - 0x5c];
    List1f80_004AB7F0 m90;
    RawVec_004AB7F0 m94;
    char pad98[0xbc - 0x98];
    VObj_004AB7F0 mbc, md0, me4, mf8, m10c, m120, m134;
    char pad148[0x154 - 0x148];
    VObj_004AB7F0 m154;
    char pad168[0x180 - 0x168];
    Tree79e0 m180;
    char pad188[4];
    List1760_004AB7F0 m18c, m190;
    Tree9c00 m194;
    ~Dtor4AB_004AB7F0();
};
#pragma code_seg(".text$004AB7F0")
Dtor4AB_004AB7F0::~Dtor4AB_004AB7F0()
{
    vt0 = PTR_FUN_00a8fb20_004AB7F0;
    vt4 = PTR_FUN_00a8fb10_004AB7F0;
    vt8 = PTR_FUN_00a8faf8_004AB7F0;
    m180.clear();
}
#pragma code_seg()


