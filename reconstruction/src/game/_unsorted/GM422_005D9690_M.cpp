struct U338_005D9690 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct Q338_005D9690 { virtual bool QI(unsigned iid, void **out); };
#pragma code_seg(".text$005D9690")
bool F338(Q338_005D9690 *q)
{
    U338_005D9690 *u = 0;
    bool r = q->QI(0xe4fda3d4, (void **)&u);
    if (u) u->Rel();
    return r;
}
#pragma code_seg()

