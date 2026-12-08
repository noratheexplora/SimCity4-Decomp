struct Str801 { void Resize_00616550(unsigned n, const char &c); void clear() { Resize_00616550(0, char()); } };
struct T801 { int a, b, c; };
struct Vec801 { void Resize_00616cc0(unsigned n, const T801 &v); void clear() { Resize_00616cc0(0, T801()); } };
struct A801 { char pad[6]; short m6; Str801 s; void Reset() { m6 = 0; s.clear(); } };
struct B801 { int x; Vec801 v; };
struct H801 { A801 *a; int m4; B801 *b; };
#pragma code_seg(".text$00801660")
void __fastcall FUN_00801660(H801 *h)
{
    if (h->a) h->a->Reset();
    if (h->b) h->b->v.clear();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
