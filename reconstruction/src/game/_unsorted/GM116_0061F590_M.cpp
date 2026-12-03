struct G116_Rel_0061F590 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G116_Obj_0061F590 { virtual bool QI(unsigned iid, void **out); };
struct G116_0061F590 {
    bool IsOccupantIncluded(G116_Obj_0061F590 *o);
};
#pragma code_seg(".text$0061F590")
bool G116_0061F590::IsOccupantIncluded(G116_Obj_0061F590 *o)
{
    G116_Rel_0061F590 *p = 0;
    bool r = !o->QI(0xa9764c8c, (void **)&p);
    if (p) p->Release();
    return r;
}
#pragma code_seg()
