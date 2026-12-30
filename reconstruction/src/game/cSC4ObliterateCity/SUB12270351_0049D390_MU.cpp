#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G49_0049D390 {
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
    virtual G49_0049D390 *s49();
    V16 V16 V4 V4 V1 V1 V1
    virtual int s93();
    virtual int s94();
    V4 V4 V1
    virtual void s104();
};
struct cISC4App_0049D390 { V16 V16 V16 V16 V4 V1 virtual void s69(void *, int); };
struct F49_0049D390 { void FUN_005ea080(); };
// both classes as in the matched 0x00729900
struct cCellRect_0049D390
{
	cCellRect_0049D390() {}
	cCellRect_0049D390(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int left, top, right, bottom;
};
class cRandomCellIterator_0049D390
{
public:
	void SetArea(const cCellRect_0049D390 &area)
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
	cCellRect_0049D390 rect;
	int cellCount;
	std::vector<unsigned short> cells;
	int index, current, step;
};
// 0x0c bytes, two vtables: 0x00A8F694 and 0x00A8F67C
class cViewControlBase_0049D390
{
public:
    cViewControlBase_0049D390();   // 0x005EA080
    virtual void vfn_0x00_0049D390();
    virtual void AddRef();
};
void ReadTuningParameters_0049C9B0_0049D390();
void FUN_0049c7c0_0049D390();
G49_0049D390 *FUN_00602600_0049D390();
void FUN_0049ca70_0049D390(unsigned, int, int, int);
extern bool DAT_00b21738_0049D390;
extern cISC4App_0049D390 *DAT_00b43c94_0049D390;
extern G49_0049D390 *DAT_00b43cec_0049D390;
extern G49_0049D390 *DAT_00b43d5c_0049D390;
extern G49_0049D390 *DAT_00b43d00_0049D390;
extern G49_0049D390 *DAT_00b43d0c_0049D390;
extern G49_0049D390 *DAT_00b43d14_0049D390;
extern G49_0049D390 *DAT_00b43ccc_0049D390;
extern int DAT_00b09530_0049D390;
extern char PTR_FUN_00a8f694_0049D390;
extern char PTR_FUN_00a8f67c_0049D390;
struct C49_0049D390 {
    void *vt; bool inited; char pad5[0x23]; char m28[4]; G49_0049D390 *m2c; G49_0049D390 *m30; G49_0049D390 *m34; G49_0049D390 *m38;
    int m3c, m40, m44; cRandomCellIterator_0049D390 cellIterator; int m78; char pad7c[4];
    cCellRect_0049D390 m80; char pad90[0xc]; int m9c, ma0; bool ma4;
    void Init_005FB1D0_0049D390();
    char FUN_005fb130_0049D390();
    char Init();
};
#pragma code_seg(".text$0049D390")
char C49_0049D390::Init()
{
    if (!inited)
    {
        if (!DAT_00b21738_0049D390)
        {
            DAT_00b21738_0049D390 = true;
            ReadTuningParameters_0049C9B0_0049D390();
            DAT_00b43c94_0049D390->s69((void *)FUN_0049c7c0_0049D390, 0);
        }
        Init_005FB1D0_0049D390();
        FUN_005fb130_0049D390();
        G49_0049D390 *city = DAT_00b43cec_0049D390;
        city->s104();
        char *mem = (char *)operator new(0xc);
        G49_0049D390 *f;
        if (mem)
        {
            ((F49_0049D390 *)mem)->FUN_005ea080();
            // TODO(layout): the two stores are the vtables of an unnamed class derived from F49_0049D390 (its constructor is expanded here)
            *(void **)mem = &PTR_FUN_00a8f694_0049D390;
            *(void **)(mem + 4) = &PTR_FUN_00a8f67c_0049D390;
            f = (G49_0049D390 *)mem;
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
        if (DAT_00b43d5c_0049D390)
        {
            DAT_00b43d5c_0049D390->s10();
        }
        m38 = DAT_00b43d00_0049D390;
        if (m38)
            m38->AddRef();
        m30 = DAT_00b43d0c_0049D390;
        if (m30)
            m30->AddRef();
        m34 = DAT_00b43d14_0049D390;
        if (m34)
            m34->AddRef();
        G49_0049D390 *p;
        p = FUN_00602600_0049D390();
        if (p)
        {
            p->s5(m28, 0xc0);
        }
        int columnCount = m3c / DAT_00b09530_0049D390;
        int rowCount = m40 / DAT_00b09530_0049D390;
        cellIterator.SetUseStep(false);
        cellIterator.SetArea(cCellRect_0049D390(0, 0, columnCount, rowCount));
        cellIterator.Reset(true);
        if (DAT_00b43ccc_0049D390)
        {
            DAT_00b43ccc_0049D390->s5(m28, 0xea623590);
        }
        m78 = 0;
        m44 = 1;
        ma0 = 0;
        m9c = 0;
        ma4 = true;
        p = DAT_00b43cec_0049D390->s49();
        if (p)
        {
            ma4 = p->s30();
            p->s29(0);
        }
        FUN_0049ca70_0049D390(0xaa650861, 1, 0, 0);
        FUN_0049ca70_0049D390(0x2a611b51, 0, 0, 0);
    }
    return 1;
}

#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
