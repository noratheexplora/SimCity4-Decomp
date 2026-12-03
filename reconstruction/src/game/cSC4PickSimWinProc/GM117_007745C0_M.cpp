struct G117G_X_007745C0; struct G117G_W_007745C0; struct G117G_Y_007745C0;
struct G117G_Y_007745C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void Set(G117G_W_007745C0 *w); };
struct G117G_W_007745C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual G117G_Y_007745C0 *Get(); };
struct G117G_X_007745C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void Notify(int a, G117G_W_007745C0 *w, int b); };
struct G117G_P_007745C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual G117G_W_007745C0 *GetW(); };
G117G_X_007745C0 *__cdecl Get00913c46();
struct G117G_0077_007745C0 { char pad[0x10]; G117G_P_007745C0 *p; char pad2[0x24-0x14]; char flag; void EndDialog(); };
#pragma code_seg(".text$007745C0")
void G117G_0077_007745C0::EndDialog()
{
    if (flag) {
        G117G_X_007745C0 *x = Get00913c46();
        G117G_W_007745C0 *w = p->GetW();
        x->Notify(0xf, w, 0);
        flag = 0;
    }
    G117G_Y_007745C0 *y = p->GetW()->Get();
    if (y) y->Set(p->GetW());
}
#pragma code_seg()
