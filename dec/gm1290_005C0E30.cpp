//@@block 005C0E30
struct P337a { virtual void v0(); virtual void v1(); virtual void v2(); };
struct P337b { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(void *p); };
struct P337c { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(void *p, int z); };
struct P337d { char pad[0x10]; P337a a; };
struct P337 { char pad[0x1c]; P337b *b; P337c *c; char pad2[4]; P337d *d; bool Go(); };
#pragma code_seg(".text$005C0E30")
bool P337::Go()
{
    struct { int id; P337 *o; int x; int y; } k;
    P337a *pa = &d->a;
    bool r = false;
    k.id = 0x87163754;
    k.x = 0;
    k.y = 0;
    k.o = this;
    pa->v1();
    if (b)
    {
        b->v3(&k);
        r = true;
    }
    if (c)
    {
        r = true;
        c->v4(&k, 0);
    }
    pa->v2();
    return r;
}
#pragma code_seg()


