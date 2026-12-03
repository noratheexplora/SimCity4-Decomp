struct G98_004967E0O_004967E0 { unsigned pad[11]; unsigned flags; };
struct G98_004967E0I_004967E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual G98_004967E0O_004967E0 *Get(); };
struct G98_004967E0 { int pad; int pad2; int pad3; unsigned mask; bool IsOccupantIncluded(G98_004967E0I_004967E0 *o); };
#pragma code_seg(".text$004967E0")
bool G98_004967E0::IsOccupantIncluded(G98_004967E0I_004967E0 *o)
{
    G98_004967E0O_004967E0 *x = o->Get();
    if (x) {
        unsigned f = x->flags & mask;
        if ((f & 0x7c) && (f & 0x780)) return false;
    }
    return true;
}
#pragma code_seg()
