struct Elem { int a, b, c; };
struct Vec { Elem* b; Elem* e; Elem* c; unsigned size() const { return e - b; } };

struct Net {
    virtual void n0(); virtual void n1(); virtual void n2();
    virtual Vec* Find(unsigned key, int z);
    virtual void n4();
    virtual Vec* Make(unsigned type, unsigned char sub, unsigned key, int r, unsigned* pk, int z);
};
struct Obj {
    virtual void o00(); virtual void o01(); virtual void o02(); virtual void o03(); virtual void o04(); virtual void o05(); virtual void o06(); virtual void o07();
    virtual void o08(); virtual void o09(); virtual void o0a(); virtual void o0b(); virtual void o0c(); virtual void o0d(); virtual void o0e(); virtual void o0f();
    virtual void o10(); virtual void o11(); virtual void o12(); virtual void o13(); virtual void o14(); virtual void o15(); virtual void o16(); virtual void o17();
    virtual void o18(); virtual void o19(); virtual void o1a(); virtual void o1b(); virtual void o1c(); virtual void o1d(); virtual void o1e(); virtual void o1f();
    virtual void o20(); virtual void o21(); virtual void o22(); virtual void o23(); virtual void o24(); virtual void o25(); virtual void o26(); virtual void o27();
    virtual void o28(); virtual void o29(); virtual void o2a(); virtual void o2b(); virtual void o2c(); virtual void o2d(); virtual void o2e(); virtual void o2f();
    virtual void o30();
    virtual Net* GetNet();
};
struct Terr {
    virtual void t00(); virtual void t01(); virtual void t02(); virtual void t03(); virtual void t04(); virtual void t05(); virtual void t06(); virtual void t07();
    virtual void t08(); virtual void t09(); virtual void t0a(); virtual void t0b(); virtual void t0c(); virtual void t0d(); virtual void t0e(); virtual void t0f();
    virtual void t10(); virtual void t11(); virtual void t12();
    virtual int* Slot(Obj* o, int m, unsigned type, unsigned char sub, unsigned key);
};
struct App {
    virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03(); virtual void a04(); virtual void a05(); virtual void a06(); virtual void a07();
    virtual void a08(); virtual void a09(); virtual void a0a(); virtual void a0b(); virtual void a0c(); virtual void a0d(); virtual void a0e(); virtual void a0f();
    virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17();
    virtual void a18(); virtual void a19(); virtual void a1a(); virtual void a1b(); virtual void a1c(); virtual void a1d(); virtual void a1e(); virtual void a1f();
    virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27();
    virtual Terr* GetTerr();
};
extern App* DAT_00b43cec;

struct Auto {
    virtual void v000();
#define V8(n) virtual void v##n##0(); virtual void v##n##1(); virtual void v##n##2(); virtual void v##n##3(); virtual void v##n##4(); virtual void v##n##5(); virtual void v##n##6(); virtual void v##n##7();
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h) V8(i) V8(j) V8(k) V8(l) V8(m) V8(n) V8(o) V8(p)
    virtual void x81(); virtual void x82(); virtual void x83();
    virtual void Use(Obj* o, unsigned k, Vec* v, char flag);   // +0x210
    virtual void x85(); virtual void x86(); virtual void x87(); virtual void x88(); virtual void x89(); virtual void x8a(); virtual void x8b();
    virtual int Cur();   // +0x230
    char pad[0x1e0];
    int m1e4;
    bool FUN_0054e920(Obj* o, unsigned key, char flag);
};

#pragma code_seg(".text$0054E920")
bool Auto::FUN_0054e920(Obj* o, unsigned key, char flag)
{
    Net* p = o->GetNet();
    unsigned k = key;
    Terr* t = DAT_00b43cec->GetTerr();
    unsigned type = (key >> 24) & 0xf;
    unsigned char sub = (unsigned char)(key >> 8);
    if (p) {
        Vec* v;
        if (flag) {
            v = p->Find(key, 0);
            if (!v)
                v = p->Make(type, sub, key, Cur(), &k, 0);
        } else {
            v = p->Find(k, 0);
        }
        if (v && v->size() >= 2) {
            Use(o, k, v, flag);
            *t->Slot(o, m1e4, type, sub, key) = 0;
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: f3-a; model claude-fable-5-2
// fixes-bug: draft passed wrong args to slot 0x230/0x14/0x210/0x4c calls and read uninitialised locals
// improves: 0054E920
