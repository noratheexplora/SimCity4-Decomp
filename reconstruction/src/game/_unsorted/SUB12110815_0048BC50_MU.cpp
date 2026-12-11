#include <vector>
struct N__0048BC50 { N__0048BC50 *next; unsigned key; void *val; };
struct T__0048BC50 { int hash; std::vector<N__0048BC50 *> b; unsigned size() const { return b.size(); } };
struct It__0048BC50
{
    N__0048BC50 *cur; T__0048BC50 *ht;
    N__0048BC50 *skip(const N__0048BC50 *old)
    {
        unsigned bucket = old->key % ht->size();
        unsigned sz = ht->size();
        N__0048BC50 *i = 0;
        while (i == 0 && ++bucket < sz)
            i = ht->b[bucket];
        return i;
    }
    void operator++() { N__0048BC50 *n = cur->next; cur = n ? n : skip(cur); }
};
struct H__0048BC50 { void Begin_004B0390(It__0048BC50 *); };
extern H__0048BC50 g_b216c8_0048BC50;
struct Msg__0048BC50 { virtual void a0_0048BC50(); virtual void a1_0048BC50(); virtual void a2(); virtual void a3_0048BC50(); virtual unsigned GetType(); };
struct B0__0048BC50 { virtual void x0(); };
struct B4__0048BC50 { virtual bool DoMessage(Msg__0048BC50 *m); };
struct C__0048BC50 : B0__0048BC50, B4__0048BC50 { void Add_48AD40_0048BC50(void *v); bool DoMessage(Msg__0048BC50 *m); };
#pragma code_seg(".text$0048BC50")
bool C__0048BC50::DoMessage(Msg__0048BC50 *m)
{
    if (m->GetType() == 0x26d31ec1)
    {
        It__0048BC50 b;
        g_b216c8_0048BC50.Begin_004B0390(&b);
        It__0048BC50 it = b;
        while (it.cur != 0)
        {
            Add_48AD40_0048BC50(it.cur->val);
            ++it;
        }
    }
    return true;
}
#pragma code_seg()
// submitted: t1-a; model opus
