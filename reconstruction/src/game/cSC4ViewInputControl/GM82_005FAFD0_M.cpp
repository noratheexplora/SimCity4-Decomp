struct G82O_005FAFD0 { virtual void s0(); virtual void s1(); virtual void Release(); };
struct G82_005FAFD0 {
    int v0; char on; char pad[0xf]; G82O_005FAFD0 *a14; int p18; G82O_005FAFD0 *a1c; G82O_005FAFD0 *a20;
    bool Shutdown();
};
#pragma code_seg(".text$005FAFD0")
bool G82_005FAFD0::Shutdown()
{
    if (on) {
        if (a20) { a20->Release(); a20 = 0; }
        if (a1c) { a1c->Release(); a1c = 0; }
        if (a14) { a14->Release(); a14 = 0; }
        on = 0;
    }
    return true;
}
#pragma code_seg()
