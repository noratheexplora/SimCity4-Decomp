//@@block 0076A9D0
struct G229G_Obj { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual int Get14(); };
struct G229G_Win {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); 
    virtual bool GetChild(unsigned a, unsigned b, G229G_Obj** out);
};
struct G229G_WM {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); 
    virtual void Set94(int v);
};
G229G_WM* G229G_Wm_00913C46();
struct G229G_Host { virtual void v0(); virtual void v1(); virtual void v2(); virtual G229G_Win* GetWin(); };
struct G229G_Msg { unsigned id; char ch; };
struct G229G_Proc {
    char pad[0x1c];
    G229G_Host* host;
    void Validate_0076A530();
    bool Command_0076A700(G229G_Msg* m);
    bool Char_0076A880(int c);
    bool Do_0076A9D0(G229G_Win* w, G229G_Msg* m);
};
#pragma code_seg(".text$0076A9D0")
bool G229G_Proc::Do_0076A9D0(G229G_Win* w, G229G_Msg* m)
{
    if (w != host->GetWin()) return false;
    switch (m->id) {
    case 0x11: {
        G229G_Obj* o;
        if (host->GetWin()->GetChild(0xaa4149bf, 0x231a1c57, &o)) {
            G229G_WM* wm = G229G_Wm_00913C46();
            wm->Set94(o->Get14());
            o->Release();
        }
        return true;
    }
    case 4: return Char_0076A880((signed char)m->ch);
    case 3: return Command_0076A700(m);
    case 0x9b1552d8: Validate_0076A530();
    case 0xa2bf8ad5: return true;
    case 0xa2bf8ad6: return true;
    }
    return false;
}
#pragma code_seg()



