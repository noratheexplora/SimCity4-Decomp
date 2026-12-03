struct S252_00621CF0 { int a; char b, c; S252_00621CF0& operator=(const S252_00621CF0& o) { b = o.b; a = o.a; c = o.c; return *this; } };
struct L252_00621CF0 {
 int a[1]; S252_00621CF0* fin; S252_00621CF0* eos;
 void Over(S252_00621CF0* pos, const S252_00621CF0& x, const char& ft, unsigned n, bool atEnd);
 void PushBack(const S252_00621CF0& x);
};
#pragma code_seg(".text$00621CF0")
void L252_00621CF0::PushBack(const S252_00621CF0& x)
{
 if (fin != eos) { if (fin) *fin = x; ++fin; }
 else { char dummy; Over(fin, x, dummy, 1, true); }
}
#pragma code_seg()
