struct G62n_00581910 { virtual void v00();virtual void v01();virtual void v02();virtual void v03(); virtual unsigned Id(); };
struct G62o_00581910 { char pad[0x1d]; char a; char b; bool Fn(G62n_00581910 *o); };
#pragma code_seg(".text$00581910")
bool G62o_00581910::Fn(G62n_00581910 *o)
{
    if (o->Id() != 0xa6b79611)
        return false;
    if (!a)
        b = 0;
    return true;
}
#pragma code_seg()
