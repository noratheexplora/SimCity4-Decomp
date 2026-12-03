struct G90A_004544C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void Stop(); };
struct G90B_004544C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void Setb(int v); };
struct G90Sub_004544C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void Close(); };
struct G90Y_004544C0 { void Fin(); };
G90A_004544C0 *G90GetA_004544C0();
G90B_004544C0 *G90GetB_004544C0();
struct G90Q_004544C0 { char pad0[0xc]; G90Sub_004544C0 sub; char pad[0x3c - 4]; bool quit; char pad2[7]; G90Y_004544C0 *y; bool Quit(); };
#pragma code_seg(".text$004544C0")
bool G90Q_004544C0::Quit()
{
    if (!quit) {
        quit = true;
        G90GetA_004544C0()->Stop();
        G90GetA_004544C0()->Stop();
        sub.Close();
        y->Fin();
        G90GetB_004544C0()->Setb(0);
        return true;
    }
    return false;
}
#pragma code_seg()
