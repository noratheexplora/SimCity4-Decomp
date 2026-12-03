struct O_00472CD0 { char pad[0x168]; int id; int pad2; int ref; void Rel(); };
struct V_00472CD0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Set(int x); };
struct S_00472CD0 {
    char pad[0x20]; V_00472CD0 v; char pad2[0x54 - 0x24]; O_00472CD0 *cur;
    void F(O_00472CD0 *p);
};
#pragma code_seg(".text$00472CD0")
void S_00472CD0::F(O_00472CD0 *p)
{
    if (p == cur) return;
    if (p) p->ref++;
    if (cur) cur->Rel();
    cur = p;
    if (p) v.Set(p->id);
    else v.Set(0);
}
#pragma code_seg()
