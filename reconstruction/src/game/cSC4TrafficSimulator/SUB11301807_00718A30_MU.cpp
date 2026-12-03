//@@block 00718A30
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" void* __cdecl FUN_0090cf54_00718A30(unsigned int n);
struct T00718A30_00718A30 { char d[0x2c]; T00718A30_00718A30(const T00718A30_00718A30& o); };
struct N00718A30_00718A30 { N00718A30_00718A30* next; N00718A30_00718A30* prev; T00718A30_00718A30 v; };
struct It00718A30_00718A30 { N00718A30_00718A30* n; It00718A30_00718A30() {} It00718A30_00718A30(const It00718A30_00718A30& o) : n(o.n) {}
  T00718A30_00718A30& operator*() const { return n->v; }
  It00718A30_00718A30& operator++() { n = n->next; return *this; }
  bool operator!=(const It00718A30_00718A30& o) const { return n != o.n; }
  bool operator==(const It00718A30_00718A30& o) const { return n == o.n; } };
struct Tag00718A30_00718A30 {};
struct L00718A30_00718A30 {
    N00718A30_00718A30* Cr_00718A30(const T00718A30_00718A30& x) { N00718A30_00718A30* n = (N00718A30_00718A30*)FUN_0090cf54_00718A30(sizeof(N00718A30_00718A30)); new (&n->v) T00718A30_00718A30(x); return n; }
    It00718A30_00718A30 insert(It00718A30_00718A30 pos, const T00718A30_00718A30& x) { N00718A30_00718A30* n = Cr_00718A30(x); N00718A30_00718A30* p = pos.n->prev; n->next = pos.n; n->prev = p; p->next = n; pos.n->prev = n; It00718A30_00718A30 r; r.n = n; return r; }
    void Ins(It00718A30_00718A30 pos, It00718A30_00718A30 first, It00718A30_00718A30 last, const Tag00718A30_00718A30 &tag);
};
#pragma code_seg(".text$00718A30")
void L00718A30_00718A30::Ins(It00718A30_00718A30 pos, It00718A30_00718A30 first, It00718A30_00718A30 last, const Tag00718A30_00718A30 &tag)
{
    for (; first != last; ++first)
        insert(pos, *first);
}
#pragma code_seg()
// submitted: wave1-c; model claude-opus-5-5
