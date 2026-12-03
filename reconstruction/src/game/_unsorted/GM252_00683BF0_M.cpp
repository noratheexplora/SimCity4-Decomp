struct S252_00683BF0 { int v[3]; };
struct W252_00683BF0 {
 int a; S252_00683BF0* fin; S252_00683BF0* eos;
 void Over(S252_00683BF0* pos, const S252_00683BF0& x, const char& ft, unsigned n, bool atEnd);
 inline void PushBack(const S252_00683BF0& x)
 {
 if (fin != eos) { if (fin) *fin = x; ++fin; }
 else { char dummy; Over(fin, x, dummy, 1, true); }
 }
};
struct L252_00683BF0 { int pad[3]; W252_00683BF0 w; void PushBack(const S252_00683BF0& x); };
#pragma code_seg(".text$00683BF0")
void L252_00683BF0::PushBack(const S252_00683BF0& x) { w.PushBack(x); }
#pragma code_seg()
