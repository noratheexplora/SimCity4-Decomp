//@@block 00493EF0
typedef unsigned int uint;
struct Res { void* a; void* b; int c; };
struct HashSet {
    struct V3 { int b; int c; int d; __forceinline V3() { b = 0; c = 0; d = 0; } };
    int a; V3 v; int count;
    void resize(uint n);
    void resize2(uint n);
    void ins(Res* r, const uint* k);
    __forceinline HashSet() : count(0) { resize(100); }
};
struct A0 { virtual void a0(); virtual void AddRef(); };
struct B0 { virtual void b0(); };
struct Base0 : A0, B0 { Base0(); int x; };
struct Filter : Base0 {
    HashSet set;
    virtual void AddRef();
    __forceinline Filter() {}
    __forceinline void Add(uint k) {
        uint key = k;
        Res r;
        HashSet* s = &set;
        s->resize2(s->count + 1);
        s->ins(&r, &key);
    }
};
struct Zoom { Zoom(); virtual void a0(); virtual void AddRef(); int p[3]; };
struct Maker {
    char pad[0x5c];
    Filter* f5c; Filter* f60; Zoom* f64;
    void CreateOccupantFilters();
};
#pragma code_seg(".text$00493EF0")
void Maker::CreateOccupantFilters() {
    if (f5c == 0) {
        f5c = new Filter;
        f5c->AddRef();
        f5c->Add(0x278128a0);
        f5c->Add(0x68fd0c69);
        f5c->Add(0x895d1169);
        f5c->Add(0x74758926);
        f5c->Add(0xa823821e);
        f5c->Add(0x497f6d9d);
        f5c->Add(0xc772bf98);
        f5c->Add(0x2890d4de);
        f5c->Add(0x2a183167);
        f5c->Add(0x8a13918a);
        f5c->Add(0x6a11bd2b);
    }
    if (f60 == 0) {
        f60 = new Filter;
        f60->AddRef();
        f60->Add(0x68fd0c69);
        f60->Add(0x497f6d9d);
        f60->Add(0xc772bf98);
        f60->Add(0x2a183167);
        f60->Add(0x8a13918a);
    }
    if (f64 == 0) {
        f64 = new Zoom;
        f64->AddRef();
    }
}
#pragma code_seg()





