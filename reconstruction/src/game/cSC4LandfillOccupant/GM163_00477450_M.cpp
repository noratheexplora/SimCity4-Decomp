struct G163_O_00477450 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(int *p);
    virtual void v12(int *p);
};
struct G163_S_00477450 {
    char pad[0x24];
    G163_O_00477450 *obj;
    char pad2[0x34];
    int tile;
    int SetTileID(int id);
};
#pragma code_seg(".text$00477450")
int G163_S_00477450::SetTileID(int id)
{
    int old = tile;
    if (old != id) {
        int v[3];
        v[0] = 0; v[1] = 0; v[2] = 0;
        tile = id;
        obj->v1();
        obj->v11(v);
        v[2] = id;
        obj->v12(v);
        obj->v2();
    }
    return old;
}
#pragma code_seg()
