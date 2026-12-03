//@@block 00633970
struct Key633_00633970 { int a, b; };
struct Node633_00633970 { Node633_00633970 *next; int a, b; };
struct HT633_00633970 { int hf; Node633_00633970 **bb; Node633_00633970 **be; unsigned size() const { return be - bb; } Node633_00633970 *find(const Key633_00633970 &k) const; };
#pragma code_seg(".text$00633970")
Node633_00633970 *HT633_00633970::find(const Key633_00633970 &k) const
{
    unsigned sz = size();
    unsigned n = (unsigned)(k.a * 2 + k.b) % sz;
    Node633_00633970 *f;
    for (f = (*(Node633_00633970 ** volatile*)&bb)[n]; f && !(f->a == k.a && f->b == k.b); f = f->next)
    {
    }
    return f;
}
#pragma code_seg()
