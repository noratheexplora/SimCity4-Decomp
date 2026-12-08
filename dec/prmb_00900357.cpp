// flags: o1
// The in-game browser view object: its Release/teardown method (names inferred).
#include <vector>
#define FLD(T, off) (*(T *)((char *)this + (off)))

class cObjV
{
public:
	virtual ~cObjV();
};
class cStrV
{
public:
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
	virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
	virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
	virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
	virtual ~cStrV();   // slot 28 (+0x70)
};
class cRel
{
public:
	virtual void q0(); virtual void q1();
	virtual void Release();   // slot 2
};
class cSvc
{
public:
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
	virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
	virtual void s20(); virtual void s21();
	virtual void Drop(unsigned id);   // slot 22 (+0x58)
};
struct TNode;
TNode *TreeInc(TNode *n);   // 0x0040D4C0 (cdecl)
struct TreeHdr
{
	char pad[8];
	TNode *first;   // +8
};
struct cTreeMap
{
	TreeHdr *head;
	void Clear();   // 0x008FFD4F
};
class cHtmlViewR
{
public:
	char pad0[0x14];
	cObjV *obj14;
	bool active;
	bool Release();   // 0x00900357
};

#pragma code_seg(".text$00900357")
bool cHtmlViewR::Release()
{
    if (active)
    {
        cObjV *p = obj14;
        active = false;
        if (p)
        {
            delete p;
        }
        obj14 = 0;
        std::vector<cObjV *> &va = FLD(std::vector<cObjV *>, 0xac);
        cStrV *&sp = FLD(cStrV *, 0xb8);
        if (sp)
        {
            delete sp;
        }
        sp = 0;
        for (unsigned i = 0; i < va.size(); i++)
        {
            cObjV *o = va[i];
            if (o != 0)
            {
                delete o;
            }
        }
        va.erase(va.begin(), va.end());
        std::vector<cObjV *> &vb = FLD(std::vector<cObjV *>, 0xbc);
        for (unsigned i = 0; i < vb.size(); i++)
        {
            cObjV *o = vb[i];
            if (o != 0)
            {
                delete o;
            }
        }
        vb.erase(vb.begin(), vb.end());
        cTreeMap &m = FLD(cTreeMap, 0x198);
        TNode *end = (TNode *)m.head;
        TNode *n = m.head->first;
        if (n != end)
        {
            do
            {
                TNode * c_139 = n;
                cRel *o = *(cRel **)((char *)c_139 + 0x24);
                if (o)
                {
                    o->Release();
                }
                else
                {
                    FLD(cSvc *, 0x30)->Drop(*(unsigned *)((char *)c_139 + 0x34));
                }
                n = TreeInc(n);
            }
            while (n != end);
        }
        m.Clear();
        cRel *&r1 = FLD(cRel *, 0x1a4);
        if (r1)
        {
            r1->Release();
            r1 = 0;
        }
        cRel *&r2 = FLD(cRel *, 0x30);
        if (r2)
        {
            r2->Release();
            r2 = 0;
        }
        cRel *&r3 = FLD(cRel *, 0x2c);
        if (r3)
        {
            r3->Release();
            r3 = 0;
        }
    }
    return true;
}
#pragma code_seg()
