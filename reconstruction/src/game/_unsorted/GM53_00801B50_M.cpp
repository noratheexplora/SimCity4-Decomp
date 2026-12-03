struct G53R_00801B50 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G53T_00801B50 { int x; void Set(G53R_00801B50 *n); };
#pragma code_seg(".text$00801B50")
void G53T_00801B50::Set(G53R_00801B50 *n) {
    G53R_00801B50 **slot = (G53R_00801B50 **)((char *)this - 0x7c);
    G53R_00801B50 *old = *slot;
    if (n != old) {
        if (n) n->AddRef();
        *slot = n;
        if (old) old->Release();
    }
}
#pragma code_seg()
