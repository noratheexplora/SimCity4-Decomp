#include <map>
#include <list>
#define P1_00705E90(a) virtual void a();
#define P4_00705E90(a) P1_00705E90(a##0) P1_00705E90(a##1) P1_00705E90(a##2) P1_00705E90(a##3)
#define P8_00705E90(a) P4_00705E90(a##0) P4_00705E90(a##1)
#define P32_00705E90(a) P8_00705E90(a##0) P8_00705E90(a##1) P8_00705E90(a##2) P8_00705E90(a##3)
struct K705_00705E90 { int x, z; };
struct V705_00705E90 { int a; unsigned int n; };
struct N705_00705E90 { int c; void* p; void* l; void* r; K705_00705E90 k; V705_00705E90 v; };
struct M705_00705E90 { N705_00705E90* hdr; int cnt; N705_00705E90* find(const K705_00705E90&); };
struct S705c_00705E90 { P8_00705E90(a) P1_00705E90(b0) P1_00705E90(b1) P1_00705E90(b2) virtual int Shift(); };
struct S705b_00705E90 { P8_00705E90(a) P4_00705E90(b) P1_00705E90(c0) virtual S705c_00705E90* Get(); };
struct S705a_00705E90 { P32_00705E90(a) virtual S705b_00705E90* Get(int); };
struct S705m_00705E90 { P32_00705E90(a) P8_00705E90(b0) P8_00705E90(b1) P8_00705E90(b2) P1_00705E90(c0) virtual bool Enabled(); };
extern S705a_00705E90* DAT_00b43d68_00705E90;
struct C705_00705E90 {
    char p0[0x1c]; S705m_00705E90* m1c; char p20[0x17c - 0x20];
    std::map<int, M705_00705E90> m17c;
    V705_00705E90* Find(int x, int z, std::list<int> ids);
};
#pragma code_seg(".text$00705E90")
V705_00705E90* C705_00705E90::Find(int x, int z, std::list<int> ids)
{
    V705_00705E90* result = 0;
    if (m1c->Enabled())
    {
        V705_00705E90 best; best.n = 0;
        for (std::list<int>::iterator i = ids.begin(); i != ids.end(); ++i)
        {
            int id = *i;
            std::map<int, M705_00705E90>::iterator it = m17c.find(id);
            if (it != m17c.end())
            {
                M705_00705E90& m = it->second;
                int s = DAT_00b43d68_00705E90->Get(id)->Get()->Shift();
                K705_00705E90 k;
                k.x = x >> s;
                k.z = z >> s;
                N705_00705E90* n = m.find(k);
                if (n != m.hdr)
                {
                    V705_00705E90 *v = &n->v;
                    if (v->n > best.n)
                    {
                        best.n = v->n;
                        result = v;
                    }
                }
            }
        }
    }
    return result;
}
#pragma code_seg()
// submitted: wave17-b; model claude-opus-5-5
