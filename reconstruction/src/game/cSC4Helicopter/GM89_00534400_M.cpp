struct G89J_O_00534400 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void V1c(unsigned short *out);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool V48(); };
struct G89J_D_00534400 { char pad[0x1e4]; bool flag; char pad2[3]; char buf[4];
    bool F004fb080(G89J_O_00534400 *);
    bool M(G89J_O_00534400 *o); };
void __cdecl F005da550_89J(G89J_O_00534400 *, char *);
#pragma code_seg(".text$00534400")
bool G89J_D_00534400::M(G89J_O_00534400 *o)
{
    unsigned short n;
    o->V1c(&n);
    if (n > 1)
        return false;
    if (F004fb080(o)) {
        F005da550_89J(o, buf);
        flag = true;
    }
    return !o->V48();
}
#pragma code_seg()
