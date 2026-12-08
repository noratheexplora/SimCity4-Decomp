//@@block 006ACBB0
void FUN_0090cf63(void* p);
struct BRef { unsigned* p; unsigned m; BRef(unsigned* a, unsigned b) : p(a), m(b) {}
    BRef& operator=(bool x) { if (x) *p |= m; else *p &= ~m; return *this; }
    operator bool() const { return !(!(*p & m)); } };
struct BIt { unsigned* p; unsigned off; BIt() : p(0), off(0) {} BIt(unsigned* a, unsigned b) : p(a), off(b) {}
    void Adv(int i) { int n = i + off; p += n / 32; n = n % 32; if (n < 0) { off = (unsigned)n + 32; --p; } else off = (unsigned)n; }
    BIt& operator+=(int i) { Adv(i); return *this; }
    BIt operator+(int i) const { BIt t = *this; return t += i; }
    BRef operator*() const { return BRef(p, 1u << off); } };
struct Vb { BIt s; BIt f; unsigned* eos;
    Vb() : eos(0) {}
    BIt begin() { return s; }
    BRef operator[](unsigned n) { return *(begin() + int(n)); }
    void resize(unsigned n, bool v); };
struct Obj { virtual void v0(); virtual void AddRef(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int GetData(); virtual int GetType(); };
struct Node { Node* next; Node* prev; Obj* data; };
struct List { Node* head;
    Node* allocate(int n, void* hint);
    Node* begin() { return head->next; }
    Node* end() { return head; }
    void push_back(Obj* const& x) {
        Node* pos = head;
        Node* t = allocate(1, 0);
        Obj** d = &t->data;
        if (d) *d = x;
        Node* p = pos->prev;
        t->next = pos; t->prev = p; p->next = t; pos->prev = t;
    } };
inline const unsigned& Max(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
struct S { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void GetRange(Obj* o, int z, unsigned* start, unsigned* len);
  char pad[0x18];
  List list; int f20; unsigned maxBit; void F(Obj* o); };
void FUN_005fd450(int d, unsigned id, int* out);
void FUN_005fe3c0(int d, unsigned id, unsigned v);
#pragma code_seg(".text$006ACBB0")
void S::F(Obj* o)
{
    if (o->GetType() == 0x278128a0) {
        int d = o->GetData();
        int cnt = 0;
        FUN_005fd450(d, 0xc0afdd7, &cnt);
        if (cnt > 0) {
            unsigned bits = 0;
            o->AddRef();
            list.push_back(o);
            GetRange(o, 0, 0, &bits);
            FUN_005fe3c0(o->GetData(), 0xcc0afddb, (1 << bits) - 1);
            Vb bv;
            bv.resize(maxBit, false);
            unsigned* data = bv.s.p;
            for (Node* it = list.begin(); it != list.end(); it = it->next) {
                if (it->data != o) {
                    unsigned start, len;
                    GetRange(it->data, 0, &start, &len);
                    for (unsigned i = 0; i < len; i++)
                        *(BIt(data, bv.s.off) + (i + start)) = true;
                }
            }
            unsigned e = 1;
            while (e < maxBit) {
                unsigned j;
                for (j = 0; j < bits; j++)
                    if (*(BIt(data, bv.s.off) + (j + e))) break;
                if (j >= bits) break;
                e += j + 1;
            }
            FUN_005fe3c0(o->GetData(), 0xc0aff3f, e);
            maxBit = Max(maxBit, bits + e);
            if (data) FUN_0090cf63(data);
        }
    }
}
#pragma code_seg()
// submitted: f4-a; model claude-fable-5-2
// improves: 006ACBB0
