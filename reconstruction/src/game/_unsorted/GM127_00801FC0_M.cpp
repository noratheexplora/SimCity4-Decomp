struct G127_V3_00801FC0 { int x, y, z; };
struct G127_Bnd_00801FC0 { G127_V3_00801FC0 mn, mx; };
struct G127_Own_00801FC0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void Update(G127_V3_00801FC0 *p);
};
struct G127_Obj_00801FC0 {
    G127_Own_00801FC0 *owner;
    char pad[0x3c - 4];
    G127_Bnd_00801FC0 b;
    char pad2[0x72 - 0x54];
    char dirty;
    char pad3[5];
};
struct G127_Sub_00801FC0 {
    void GetBounds(G127_Bnd_00801FC0 *out);
};
#pragma code_seg(".text$00801FC0")
void G127_Sub_00801FC0::GetBounds(G127_Bnd_00801FC0 *out)
{
    G127_Obj_00801FC0 *o = (G127_Obj_00801FC0 *)((char *)this - 0x78);
    if (o->dirty && o->owner) {
        o->owner->Update(&o->b.mn);
        o->dirty = 0;
    }
    out->mx.x = o->b.mx.x;
    out->mx.y = o->b.mx.y;
    out->mx.z = o->b.mx.z;
    out->mn.x = o->b.mn.x;
    out->mn.y = o->b.mn.y;
    out->mn.z = o->b.mn.z;
}
#pragma code_seg()
