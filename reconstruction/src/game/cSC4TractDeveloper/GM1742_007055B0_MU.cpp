#include <set>
//@@block 007055B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw_007055B0 { T v; W_prmw_007055B0() {} W_prmw_007055B0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_007055B0 &operator=(T x) { v = x; return *this; } };
struct Sub_007055B0 { V4 V4 V1 V1 V1 virtual unsigned char Level(); };
struct Ob_007055B0 { V4 V4 V1 virtual Sub_007055B0 *GetSub(); V16 V4 V1 V1 V1 virtual int Kind(); V4 V4 V4 virtual int Id(int a); V1 V1 V1 virtual unsigned short Cap(int a); };
struct Rec_007055B0 { unsigned a; unsigned v; };
struct Src_007055B0 { V4 V1 V1 virtual int Get(int a); };
struct Tbl_007055B0 { V16 V16 V4 V1 V1 V1 virtual Rec_007055B0 *Lookup(unsigned char id); };
struct Cap_t_007055B0 {
	int type;
	Ob_007055B0 *ob;
	char pad[0x10];
	std::set<Ob_007055B0 *> obs;
	int m24, m28, m2c, m30;
};
struct S_007055B0_007055B0 {
	char pad[0x1c];
	Tbl_007055B0 *tbl;
	char pad2[0x80 - 0x20];
	Src_007055B0 *src;
	void F(Cap_t_007055B0 *c);
};
#pragma code_seg(".text$007055B0")
void S_007055B0_007055B0::F(Cap_t_007055B0 *c)
{
    if (c->m28 >= 0 && c->m24 >= 0)
        return;
    c->m2c = 0;
    c->m28 = 0;
    c->m24 = 0;
    c->m30 = 0;
    switch (c->type)
    {
    case 1:
    case 2:
    case 4:
    {
        Ob_007055B0 *o = c->ob;
        unsigned cap = o->Cap(src->Get(1));
        if (o->Kind() == 4)
            c->m28 += cap;
        else
            c->m24 += cap;
        Sub_007055B0 *sb = o->GetSub();
        int lv = sb ? sb->Level() : 0;
        if (c->m2c < lv)
            c->m2c = lv;
        unsigned id = o->Id(0);
        if (id)
        {
            int v = tbl->Lookup(id)->v;
            if (c->m30 < v)
                c->m30 = v;
        }
        break;
    }
    case 3:
        for (std::set<Ob_007055B0 *>::iterator it = c->obs.begin(); it != c->obs.end(); ++it)
        {
            Ob_007055B0 *o = *it;
            unsigned short cap = o->Cap(src->Get(1));
            if (o->Kind() == 4)
                c->m28 += cap;
            else
                c->m24 += cap;
            Sub_007055B0 *sb = o->GetSub();
            int lv = sb ? sb->Level() : 0;
            if (c->m2c < lv)
                c->m2c = lv;
            unsigned id = o->Id(0);
            if (id)
            {
                int v = tbl->Lookup(id)->v;
                if (c->m30 < v)
                    c->m30 = v;
            }
        }
        break;
    }
}
#pragma code_seg()
