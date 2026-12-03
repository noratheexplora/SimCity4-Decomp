void* __cdecl G51Alloc_007CED60(unsigned n);
inline void* operator new(unsigned, void* p) { return p; }
inline void operator delete(void*, void*) {}
struct G51P { int a, b; G51P(const G51P& o) : a(o.a), b(o.b) {} };
struct G51V {
  G51P* b; G51P* e; G51P* cap;
  G51V(const G51V& o);
};
#pragma code_seg(".text$007CED60")
G51V::G51V(const G51V& o) {
  unsigned n = o.e - o.b;
  b = 0; e = 0; cap = 0;
  G51P* p = n ? (G51P*)G51Alloc_007CED60(n * sizeof(G51P)) : 0;
  b = p; e = p; cap = p + n;
  G51P* se = o.e; G51P* s = o.b;
  for (; s != se; ++s, ++p) new (p) G51P(*s);
  e = p;
}
#pragma code_seg()
