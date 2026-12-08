#include <vector>
struct Item { int a, b, c, d; };
struct Dev {
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
  V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h) V4(i) V4(j) V4(k) virtual void l0();
  virtual void Draw(int prim, int *idx, unsigned n);
};
struct C : Dev {
    char pad[0x9c];
    std::vector<int> idx;
    void Add(Item *it);
    void Build(Item *items, int cnt);
};
#pragma code_seg(".text$0082F9C0")
void C::Build(Item *items, int cnt)
{
    int n = cnt >> 1;
    idx.reserve(n * 12);
    idx.clear();
    for (int i = 0; i < n; i++)
        Add(&items[i]);
    Draw(7, idx.begin(), idx.size() / 2);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
