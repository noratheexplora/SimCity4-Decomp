struct G104R_005A6310 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G104B_005A6310 { virtual void v0(); bool init; void Shutdown_5B2440(); };
struct G104D_005A6310 : G104B_005A6310 {
    char pad[0x250-8]; G104R_005A6310 *p; void F();
};
#pragma code_seg(".text$005A6310")
void G104D_005A6310::F()
{
    if (init) {
        G104R_005A6310 *t = p;
        if (t) {
            p = 0;
            t->Release();
        }
        Shutdown_5B2440();
    }
}
#pragma code_seg()
