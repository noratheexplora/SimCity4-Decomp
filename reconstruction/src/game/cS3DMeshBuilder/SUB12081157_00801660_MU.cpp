struct Str801_00801660 { void Resize_00616550_00801660(unsigned n, const char &c); void clear() { Resize_00616550_00801660(0, char()); } };
struct T801_00801660 { int a, b, c; };
struct Vec801_00801660 { void Resize_00616cc0_00801660(unsigned n, const T801_00801660 &v); void clear() { Resize_00616cc0_00801660(0, T801_00801660()); } };
struct A801_00801660 { char pad[6]; short m6; Str801_00801660 s; void Reset() { m6 = 0; s.clear(); } };
struct B801_00801660 { int x; Vec801_00801660 v; };
struct H801_00801660 { A801_00801660 *a; int m4; B801_00801660 *b; };
#pragma code_seg(".text$00801660")
void __fastcall FUN_00801660_00801660(H801_00801660 *h)
{
    if (h->a) h->a->Reset();
    if (h->b) h->b->v.clear();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
