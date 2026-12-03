struct G149Ov_005F7C80 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void Remove(int id);
};
struct G149Tv_005F7C80 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual G149Ov_005F7C80* Get(int k);
};
G149Tv_005F7C80* __cdecl G149TV_00602160();
struct G149Ref_005F7C80 {
    G149Ov_005F7C80* p;
    void operator=(G149Ov_005F7C80* n) {
        G149Ov_005F7C80* o = p;
        if (n != o) {
            if (n) n->AddRef();
            p = n;
            if (o) o->Release();
        }
    }
};
struct G149Decal_005F7C80 {
    char pad0[0x84];
    int id1, id2;
    char flag;
    char pad1[0xb4 - 0x8d];
    G149Ref_005F7C80 r1, r2;
    void Redo_005f7810();
    void Update();
};
#pragma code_seg(".text$005F7C80")
void G149Decal_005F7C80::Update()
{
    if (id1 != -1) { r1.p->Remove(id1); id1 = -1; }
    if (id2 != -1) { r2.p->Remove(id2); id2 = -1; }
    r2 = G149TV_00602160()->Get((flag != 0) * 2 + 1);
    r1 = G149TV_00602160()->Get(flag ? 2 : 0);
    Redo_005f7810();
}
#pragma code_seg()
