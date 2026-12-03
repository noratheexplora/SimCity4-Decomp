//@@block 004A0290
struct Node4A0_004A0290 { Node4A0_004A0290* next; unsigned key; };
template <class T> inline void Swp_004A0290(T &a, T &b) { T t = a; a = b; b = t; }
struct Vec4A0_004A0290 {
    Node4A0_004A0290** b; Node4A0_004A0290** e; Node4A0_004A0290** c;
    void resize(unsigned n, Node4A0_004A0290* const& v);
    void swap(Vec4A0_004A0290& x) { Swp_004A0290(b, x.b); Swp_004A0290(e, x.e); Swp_004A0290(c, x.c); }
};
struct HT4A0_004A0290 { unsigned nb; unsigned count; Vec4A0_004A0290 v1; Vec4A0_004A0290 v2; bool Rehash(); };
#pragma code_seg(".text$004A0290")
bool HT4A0_004A0290::Rehash()
{
    nb = nb * 2 + 1;
    v2.swap(v1);
    v1.resize(nb, 0);
    {
        Node4A0_004A0290** e = v1.e;
        for (Node4A0_004A0290** p = v1.b; p != e; ++p)
            *p = 0;
    }
    Node4A0_004A0290** end = v2.e;
    for (Node4A0_004A0290** q = v2.b; q != end; ++q)
    {
        Node4A0_004A0290* n = *q;
        while (n != 0)
        {
            Node4A0_004A0290 *next = n->next;
            unsigned h = n->key % nb;
            n->next = v1.b[h];
            v1.b[h] = n;
            n = next;
        }
    }
    count = 0;
    return true;
}
#pragma code_seg()
