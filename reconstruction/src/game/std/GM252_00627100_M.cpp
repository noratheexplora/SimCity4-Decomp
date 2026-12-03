struct S252_00627100 { int v[6]; };
struct L252_00627100 {
 int a[1]; S252_00627100* fin; S252_00627100* eos;
 void Over(S252_00627100* pos, const S252_00627100& x, const char& ft, unsigned n, bool atEnd);
 void PushBack(const S252_00627100& x);
};
#pragma code_seg(".text$00627100")
void L252_00627100::PushBack(const S252_00627100& x)
{
 if (fin != eos) { if (fin) *fin = x; ++fin; }
 else { char dummy; Over(fin, x, dummy, 1, true); }
}
#pragma code_seg()
