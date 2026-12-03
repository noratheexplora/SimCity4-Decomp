struct G36Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool Test(int a); };
struct G36L { char pad[0x40]; G36Obj **b; G36Obj **e; G36Obj *Find(int a); };
struct G36Node { int f0; int f4; int f8; int fc; };
struct G36T { G36Node *head; int count; void Erase(int n); void Clear(); };
#pragma code_seg(".text$004698B0")
G36Obj *G36L::Find(int a)
{
    for (G36Obj **p = b; p != e; ++p) {
        G36Obj *o = *p;
        if (o->Test(a))
            return o;
    }
    return 0;
}
#pragma code_seg(".text$004DE720")
void G36T::Clear()
{
    if (count != 0) {
        Erase(head->f4);
        head->f8 = (int)head;
        head->f4 = 0;
        head->fc = (int)head;
        count = 0;
    }
}
#pragma code_seg()
