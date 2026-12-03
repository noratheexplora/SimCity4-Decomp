struct G161_S_005DA390 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void PutB(unsigned char v); virtual void v5(); virtual void v6(); virtual void v7(); virtual void PutI(unsigned v); };
struct G161_O_005DA390 { unsigned char a, b; unsigned short pad; unsigned i[7]; };
#pragma code_seg(".text$005DA390")
G161_S_005DA390 *G161_op_005DA390(G161_S_005DA390 *s, G161_O_005DA390 *o)
{
    s->PutB(o->a);
    s->PutB(o->b);
    s->PutI(o->i[0]);
    s->PutI(o->i[1]);
    s->PutI(o->i[2]);
    s->PutI(o->i[3]);
    s->PutI(o->i[4]);
    s->PutI(o->i[5]);
    s->PutI(o->i[6]);
    return s;
}
#pragma code_seg()
