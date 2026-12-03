//@@block 00466B90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rc6B_00466B90 { int a, b, c, d; };
struct Pt6B_00466B90 { int x, y; };
struct Conv6B_00466B90 { V64 V16 V16 virtual void Map(int, int, int*, int*); };
struct Box6B_00466B90 { char pad[0x10]; char busy; char pad2[3]; Rc6B_00466B90 r; };
struct Tgt6B_00466B90 { V16 V16 V4 V4 virtual void Draw(int, Pt6B_00466B90*, Pt6B_00466B90*, Box6B_00466B90*, int); };
struct C6B90_00466B90 { char pad[0x1c]; Box6B_00466B90* m1c; Conv6B_00466B90* m20; int m24; Tgt6B_00466B90* m28;
    void Update(Rc6B_00466B90* r, int p2); };
#pragma code_seg(".text$00466B90")
void C6B90_00466B90::Update(Rc6B_00466B90* r, int p2)
{
    Rc6B_00466B90 o;
    m20->Map(r->a, r->b, &o.a, &o.b);
    m20->Map(r->c + 1, r->d + 1, &o.c, &o.d);
    Pt6B_00466B90 a;
    a.x = r->a;
    a.y = r->b;
    Pt6B_00466B90 b;
    b.x = r->c;
    b.y = r->d;
    Box6B_00466B90* bx = m1c;
    bx->busy = 1;
    bx->r = o;
    m28->Draw(p2, &a, &b, m1c, -1);
    m1c->busy = 0;
}
#pragma code_seg()






