//@@block 00576420
extern unsigned char PTR_FUN_00a9e160, PTR_FUN_00a9e140, PTR_FUN_00a9e130;
void __cdecl FUN_0090cf63(void *);
struct Sub_576420 { void F_00576300(); };
struct B0_576420 { ~B0_576420(); };
struct E_576420 { void *p; int a, b; ~E_576420() { if (p) FUN_0090cf63(p); } };
struct P_576420 { void *p; ~P_576420() { if (p) FUN_0090cf63(p); } };
struct O_576420 : public B0_576420 {
    void *vt0; int p4; void *vt8; void *vtc; char flag; char pad[0x48 - 0x11]; E_576420 arr[2]; char pad2[0x114 - 0x60]; P_576420 p114;
    ~O_576420();
};
#pragma code_seg(".text$00576420")
O_576420::~O_576420()
{
    char f = flag;
    vt0 = &PTR_FUN_00a9e160;
    vt8 = &PTR_FUN_00a9e140;
    vtc = &PTR_FUN_00a9e130;
    if (f) ((Sub_576420 *)((char *)this + 8))->F_00576300();
}
#pragma code_seg()







