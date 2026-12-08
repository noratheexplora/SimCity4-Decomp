// NM 00475630: 31 B, store of this into param slot is scheduled before pushes (orig after)
struct Nd;
char __stdcall FUN_00474de0(Nd *root, char(__cdecl *pred)(Nd *, void *), void *ctx); // 0x474de0
char __cdecl FUN_00475330(Nd *, void *); // 0x475330
struct C475630 { void F(Nd *root); };
#pragma code_seg(".text$00475630")
void C475630::F(Nd *root)
{
    if (root) {
        Nd *r = root;
        root = (Nd *)this;
        FUN_00474de0(r, FUN_00475330, &root);
    }
}
#pragma code_seg()
