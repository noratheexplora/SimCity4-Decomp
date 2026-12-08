#include <vector>
struct Item_0082F9C0 { int a, b, c, d; };
struct Dev_0082F9C0 {
#define V4_0082F9C0(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
  V4_0082F9C0(a) V4_0082F9C0(b) V4_0082F9C0(c) V4_0082F9C0(d) V4_0082F9C0(e) V4_0082F9C0(f) V4_0082F9C0(g) V4_0082F9C0(h) V4_0082F9C0(i) V4_0082F9C0(j) V4_0082F9C0(k) virtual void l0_0082F9C0();
  virtual void Draw_0082F9C0(int prim, int *idx, unsigned n);
};
struct C : Dev_0082F9C0 {
    char pad[0x9c];
    std::vector<int> idx;
    void Add(Item_0082F9C0 *it);
    void Build(Item_0082F9C0 *items, int cnt);
};
#pragma code_seg(".text$0082F9C0")
void C::Build(Item_0082F9C0 *items, int cnt)
{
    int n = cnt >> 1;
    idx.reserve(n * 12);
    idx.clear();
    for (int i = 0; i < n; i++)
        Add(&items[i]);
    Draw_0082F9C0(7, idx.begin(), idx.size() / 2);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
