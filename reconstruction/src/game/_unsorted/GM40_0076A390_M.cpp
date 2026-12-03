struct G40Sink { virtual void a(); virtual void b(); virtual void c(); virtual bool h(const int *m); };
struct G40Ev { int kind; unsigned char key; };
struct G40A { int p0,p1,p2,p3,p4,p5; G40Sink *sink; bool M(int unused, const G40Ev *e); };
#pragma code_seg(".text$0076A390")
bool G40A::M(int unused, const G40Ev *e)
{
    if (e->kind == 4 && (e->key == 9 || e->key == 13))
        return sink->h((const int*)e);
    return false;
}
#pragma code_seg()
