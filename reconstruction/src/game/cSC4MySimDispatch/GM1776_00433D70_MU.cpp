template <class T> struct W_prmw_00433D70 { T v; W_prmw_00433D70() {} W_prmw_00433D70(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00433D70 &operator=(T x) { v = x; return *this; } };
struct R43_00433D70 { virtual void v0_00433D70(); virtual void v1_00433D70(); virtual void Release(); };
struct X128_43_00433D70 { char c; bool D4334b0(); };
struct X160_43_00433D70 { char c; void D433550(); };
void __cdecl Free43_00433D70(void *);
struct Node43_00433D70 { int n0; void *n4; Node43_00433D70 *n8; Node43_00433D70 *nc; };
struct L43_00433D70 { Node43_00433D70 *head; int size; void Erase(void *);
  void Clear() { if (size) { Erase(head->n4); head->n8 = head; head->n4 = 0; head->nc = head; size = 0; } }
  void Destroy() { Clear(); if (head) Free43_00433D70(head); } };
struct D43_00433D70 {
  unsigned v0_00433D70; int p4; unsigned v8; W_prmw_00433D70<unsigned> vc; char p10[0x5c - 0x10];
  R43_00433D70 *r5c; char p60[0x84 - 0x60]; R43_00433D70 *r84; char p88[0xac - 0x88]; R43_00433D70 *rac; char pb0[0xd4 - 0xb0];
  R43_00433D70 *rd4; char pd8[0xfc - 0xd8]; R43_00433D70 *rfc; char p100[4]; W_prmw_00433D70<unsigned> v104; void *p108;
  char p10c[0x118 - 0x10c]; R43_00433D70 *r118; R43_00433D70 *r11c; R43_00433D70 *r120; R43_00433D70 *r124;
  X128_43_00433D70 x128; char p129[0x150 - 0x129]; L43_00433D70 l150; char p158[8]; X160_43_00433D70 x160;
  void D90d990_00433D70();
  void F();
};
#pragma code_seg(".text$00433D70")
void D43_00433D70::F()
{
    v0_00433D70 = 0xa857cc;
    v8 = 0xa857bc;
    vc = 0xa857a4;
    if (r11c)
    {
        R43_00433D70 *t;
        t = r11c;
        r11c = 0;
        t->Release();
    }
    x160.D433550();
    l150.Destroy();
    x128.D4334b0();
    if (r124)
    {
        r124->Release();
    }
    if (r120)
    {
        r120->Release();
    }
    if (r11c)
    {
        r11c->Release();
    }
    if (r118)
    {
        r118->Release();
    }
    v104 = 0xa80810;
    if (p108)
    {
        Free43_00433D70(p108);
    }
    if (rfc)
    {
        rfc->Release();
    }
    if (rd4)
    {
        rd4->Release();
    }
    if (rac)
    {
        rac->Release();
    }
    if (r84 != 0)
    {
        r84->Release();
    }
    if (r5c)
    {
        r5c->Release();
    }
    D90d990_00433D70();
}
#pragma code_seg()
