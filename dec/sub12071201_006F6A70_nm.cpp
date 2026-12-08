//@@block 006F6A70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct PGrid { V16 V4 V4 virtual int Get24(); };
struct PObj25 { V16 V4 V4 V1 virtual int Get25(); };
struct PObj5 { V4 V1 virtual PObj25* Get5(); };
struct RandomIterator {
    bool GetNext(int* x, int* z);
    void Reset(bool);
    char pad[0x3c];
};
extern float DAT_00b4af88;
struct cSC4ProtectionSimulator {
    V16
    virtual void WriteCell(int x, int z, int v);
    virtual void Recompute();
    char p4[0x24];
    int m28;
    char p2c[0x34 - 0x2c];
    RandomIterator mIter;
    PObj5* m70;
    int m74;
    PGrid* m78;
    PGrid* m7c;
    int m80;
    int m84;
    int m88;
    int m8c;
    float m90;
    float m94;
    long CalculateAndWriteAdjustedGridDataByCell(int x, int z, int b, int a);
    bool IsProtectionGridCellZoned(int x, int z, int c);
    void DoDailySimulation(int);
};
#pragma code_seg(".text$006F6A70")
void cSC4ProtectionSimulator::DoDailySimulation(int)
{
    int count = m28;
    int a = m78->Get24();
    int b = m7c->Get24();
    int c = m70->Get5()->Get25();
    while (count != 0)
    {
        int x, z;
        if (mIter.GetNext(&x, &z))
        {
            int cz = z; int cx = x;
            int v = CalculateAndWriteAdjustedGridDataByCell(cx, cz, b, a);
            WriteCell(cx, cz, v);
            if (IsProtectionGridCellZoned(cx, cz, c))
            {
                m84++;
                m88 += v;
                if (v)
                {
                    m8c++;
                }
            }
            --count;
        }
        else
        {
            int n;
            n = m84;
            if (n > 0)
            {
                m90 = (float)m88 / n;
                m94 = (float)m8c / n;
            }
            else
            {
                m90 = 0;
                m94 = DAT_00b4af88;
            }
            m84 = 0;
            m88 = 0;
            m8c = 0;
            Recompute();
            mIter.Reset(true);
        }
    }
}
#pragma code_seg()
// submitted: e1-c; model claude-opus-5-5
// fixes-bug: draft overwrote a with Calc result and m94 was int; result is a separate value, m94 float
// improves: 006F6A70
