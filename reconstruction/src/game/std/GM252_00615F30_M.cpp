struct S252_00615F30 { int v[5]; };
struct L252_00615F30 {
 int a[1]; S252_00615F30* fin; S252_00615F30* eos;
 void Over(S252_00615F30* pos, const S252_00615F30& x, const char& ft, unsigned n, bool atEnd);
 void PushBack(const S252_00615F30& x);
};
#pragma code_seg(".text$00615F30")
void L252_00615F30::PushBack(const S252_00615F30& x)
{
 if (fin != eos) { if (fin) *fin = x; ++fin; }
 else { char dummy; Over(fin, x, dummy, 1, true); }
}
#pragma code_seg()
