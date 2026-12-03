#define D1(n) virtual void n();
#define D2(n) D1(n##x) D1(n##y)
#define D4(n) D2(n##x) D2(n##y)
#define D8(n) D4(n##x) D4(n##y)
#define D16(n) D8(n##x) D8(n##y)
#define D32(n) D16(n##x) D16(n##y)
struct Obj_005FE750 { D32(a) D32(b) D32(c) D8(d) D4(e) D2(f) virtual void X(int, int); };
struct Sub_005FE750 { virtual void f(); char pad[16]; void Ctor(); };
struct Node_005FE750 { virtual void v0(); Sub_005FE750 s; int val; virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual Obj_005FE750 *Get(); };
struct Blk_005FE750 { int a, b; Node_005FE750 *freelist; int count; };
struct Pool_005FE750 { int a; Blk_005FE750 *blk; Node_005FE750 *Alloc(); };
extern Pool_005FE750 g;
struct A_005FE750 { D8(a) D1(b) virtual Node_005FE750 *Find(int); D4(c) D1(d) virtual void Add(Node_005FE750 *, int); };
struct Vec_005FE750 { int b; int e; };
#pragma code_seg(".text$005FE750")
void F005FE750(A_005FE750 *a, int key, Vec_005FE750 *v)
{
    Node_005FE750 *n = a->Find(key);
    if (!n) {
        n = g.blk->freelist;
        if (!n) n = g.Alloc();
        g.blk->freelist = *(Node_005FE750 **)n;
        g.blk->count++;
        *(unsigned *)n = 0xaa6c54;
        n->s.Ctor();
        *(unsigned *)n = 0xaa6988;
        *(unsigned *)&n->s = 0xaa6788;
        n->val = key;
        a->Add(n, 0);
    }
    n->Get()->X(v->b, (v->e - v->b) >> 2);
}
#pragma code_seg()
