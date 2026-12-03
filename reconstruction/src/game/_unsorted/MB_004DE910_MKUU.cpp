//@@block 004DE910
struct Tag13_004DE910_004DE910 {};
struct SD13_004DE910_004DE910 { char* b; char* e; char* c; void Init(const SD13_004DE910_004DE910& s, unsigned pos, unsigned n, const Tag13_004DE910_004DE910& t); };
struct RS13_004DE910_004DE910 : SD13_004DE910_004DE910 { virtual void v0_004DE910_004DE910(); int z; };
struct X13_004DE910_004DE910 { int a, b; RS13_004DE910_004DE910 s[4]; X13_004DE910_004DE910* Ctor(const X13_004DE910_004DE910* o); };
__forceinline void cp13_004DE910_004DE910(RS13_004DE910_004DE910* d, const RS13_004DE910_004DE910* s)
{
    const SD13_004DE910_004DE910* p = s;
    Tag13_004DE910_004DE910 t;
    d->Init(*p, 0, (unsigned)-1, t);
    *(void**)d = (void*)0xa80810;
    d->z = 0;
}
#pragma code_seg(".text$004DE910")
X13_004DE910_004DE910* X13_004DE910_004DE910::Ctor(const X13_004DE910_004DE910* o)
{
    a = o->a;
    b = o->b;
    cp13_004DE910_004DE910(&s[0], &o->s[0]);
    cp13_004DE910_004DE910(&s[1], &o->s[1]);
    cp13_004DE910_004DE910(&s[2], &o->s[2]);
    cp13_004DE910_004DE910(&s[3], &o->s[3]);
    return this;
}
#pragma code_seg()





