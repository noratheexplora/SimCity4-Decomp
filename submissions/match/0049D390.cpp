#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G49 {
    V1
    virtual void AddRef();
    V1 V1 V1
    virtual void s5(void *, unsigned);
    V4
    virtual void s10();
    V16 V1 V1
    virtual void s29(int);
    virtual bool s30();
    V16 V1 V1
    virtual G49 *s49();
    V16 V16 V4 V4 V1 V1 V1
    virtual int s93();
    virtual int s94();
    V4 V4 V1
    virtual void s104();
};
struct cISC4App { V16 V16 V16 V16 V4 V1 virtual void s69(void *, int); };
struct F49 { void FUN_005ea080(); };
// both classes as in the matched 0x00729900
struct cCellRect
{
	cCellRect() {}
	cCellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int left, top, right, bottom;
};
class cRandomCellIterator
{
public:
	void SetArea(const cCellRect &area)
	{
		rect = area;
		if (rect.right < rect.left)
			rect.right = rect.left;
		if (rect.bottom < rect.top)
			rect.bottom = rect.top;
		isRectChanged = true;
	}
	void SetUseStep(bool useStep_)
	{
		if (useStep != useStep_)
		{
			useStep = useStep_;
			isRectChanged = true;
		}
	}
	void Reset(bool restart);   // 0x0049D1C0
private:
	unsigned char state;
	bool useStep;
	bool isRectChanged;
	cCellRect rect;
	int cellCount;
	std::vector<unsigned short> cells;
	int index, current, step;
};
// 0x0c bytes, two vtables: 0x00A8F694 and 0x00A8F67C
class cViewControlBase
{
public:
    cViewControlBase();   // 0x005EA080
    virtual void vfn_0x00();
    virtual void AddRef();
};
void FUN_0049c9b0();
void FUN_0049c7c0();
void *FUN_005e55e0(unsigned);
G49 *FUN_00602600();
void FUN_0049ca70(unsigned, int, int, int);
extern bool DAT_00b21738;
extern cISC4App *DAT_00b43c94;
extern G49 *DAT_00b43cec;
extern G49 *DAT_00b43d5c;
extern G49 *DAT_00b43d00;
extern G49 *DAT_00b43d0c;
extern G49 *DAT_00b43d14;
extern G49 *DAT_00b43ccc;
extern int DAT_00b09530;
extern char PTR_FUN_00a8f694;
extern char PTR_FUN_00a8f67c;
struct C49 {
    void *vt; bool inited; char pad5[0x23]; char m28[4]; G49 *m2c; G49 *m30; G49 *m34; G49 *m38;
    int m3c, m40, m44; cRandomCellIterator cellIterator; int m78; char pad7c[4];
    cCellRect m80; char pad90[0xc]; int m9c, ma0; bool ma4;
    void FUN_005fb1d0();
    char FUN_005fb130();
    char Init();
};
#pragma code_seg(".text$0049D390")
char C49::Init()
{
    if (!inited)
    {
        if (!DAT_00b21738)
        {
            DAT_00b21738 = true;
            FUN_0049c9b0();
            DAT_00b43c94->s69((void *)FUN_0049c7c0, 0);
        }
        FUN_005fb1d0();
        FUN_005fb130();
        G49 *city = DAT_00b43cec;
        city->s104();
        char *mem = (char *)FUN_005e55e0(0xc);
        G49 *f;
        if (mem)
        {
            ((F49 *)mem)->FUN_005ea080();
            // TODO(layout): the two stores are the vtables of an unnamed class derived from F49 (its constructor is expanded here)
            *(void **)mem = &PTR_FUN_00a8f694;
            *(void **)(mem + 4) = &PTR_FUN_00a8f67c;
            f = (G49 *)mem;
        }
        else
        {
            f = 0;
        }
        m2c = f;
        f->AddRef();
        m3c = city->s93() - 1;
        m40 = city->s94() - 1;
        m80.left = 0;
        m80.top = 0;
        m80.right = m3c;
        m80.bottom = m40;
        if (DAT_00b43d5c)
        {
            DAT_00b43d5c->s10();
        }
        m38 = DAT_00b43d00;
        if (m38)
            m38->AddRef();
        m30 = DAT_00b43d0c;
        if (m30)
            m30->AddRef();
        m34 = DAT_00b43d14;
        if (m34)
            m34->AddRef();
        G49 *p;
        p = FUN_00602600();
        if (p)
        {
            p->s5(m28, 0xc0);
        }
        int columnCount = m3c / DAT_00b09530;
        int rowCount = m40 / DAT_00b09530;
        cellIterator.SetUseStep(false);
        cellIterator.SetArea(cCellRect(0, 0, columnCount, rowCount));
        cellIterator.Reset(true);
        if (DAT_00b43ccc)
        {
            DAT_00b43ccc->s5(m28, 0xea623590);
        }
        m78 = 0;
        m44 = 1;
        ma0 = 0;
        m9c = 0;
        ma4 = true;
        p = DAT_00b43cec->s49();
        if (p)
        {
            ma4 = p->s30();
            p->s29(0);
        }
        FUN_0049ca70(0xaa650861, 1, 0, 0);
        FUN_0049ca70(0x2a611b51, 0, 0, 0);
    }
    return 1;
}

#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
