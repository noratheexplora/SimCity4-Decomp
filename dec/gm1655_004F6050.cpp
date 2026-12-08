//@@block 004F6050
#include <list>
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Item_6050 {
    int a;
    int b;
    int c;
    int d;
    bool e;
    float f;
    Item_6050() : a(1), b(0x7fffffff), c(0), d(0), e(false), f(50.0f) {}
};
void *operator new(unsigned int);
struct Mgr_6050 {
    char pad[0x28];
    std::list<Item_6050 *> items;
    char pad2[0x34 - 0x28 - sizeof(std::list<Item_6050 *>)];
    int count;
    int m38;
    int m3c;
    int pad40, pad44;
    W_prmw<int> m48;
    bool Contains(const Item_6050 *it);
    static bool Notify(int d, Item_6050 *it, char e, int v);
    bool Add(const Item_6050 *it);
};
#pragma code_seg(".text$004F6050")
bool Mgr_6050::Add(const Item_6050 *it)
{
    if (!it)
    {
        return false;
    }
    if (!Contains(it))
    {
        Item_6050 *p = new Item_6050;
        *p = *it;
        items.push_back(p);
        count++;
        m48 = m38;
        m48 = m3c * m48;
        int m48_ip58 = m48 / 1024;
        m48 = m48_ip58;
        Notify(p->d, p, p->e, m48_ip58);
    }
    return true;
}
#pragma code_seg()


