// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSTESurfaceWater_00ab3ae8_VT {        // vtable 00ab3ae8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTESurfaceWater_00ab3b00_VT {        // vtable 00ab3b00, 15 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetWaterDepthAtVertex(int);   // +0x14
    virtual int GetWaterDepthForCell(int, int);   // +0x18
    virtual int IsNavigable(int, int, int, int, int);   // +0x1c
    virtual int IsNavigable_8(int, int, int, int);   // +0x20
    virtual int GetTransientAuraGrid();   // +0x24
    virtual int AltitudeAtWhichFloodingWillOccur(int, int);   // +0x28
    virtual int GetWaterVelocity(int, int);   // +0x2c
    virtual int GetWaterType(int, int);   // +0x30
    virtual int HasDraftClearance(int, int);   // +0x34
    virtual int slot14(int);   // +0x38
};
struct cIGZMessageTarget2_VT {        // interface of cSTESurfaceWater, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
struct cISTESurfaceWater_VT {        // interface of cSTESurfaceWater, 15 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetWaterDepthAtVertex(int);   // +0x14
    virtual int GetWaterDepthForCell(int, int);   // +0x18
    virtual int IsNavigable(int, int, int, int, int);   // +0x1c
    virtual int IsNavigable_8(int, int, int, int);   // +0x20
    virtual int GetBodyOfWaterMap__folded_getter___0x4C_();   // +0x24
    virtual int AltitudeAtWhichFloodingWillOccur_int_x__int_z_(int, int);   // +0x28
    virtual int GetWaterVelocity_int_x__int_z_(int, int);   // +0x2c
    virtual int GetWaterType_x_z_(int, int);   // +0x30
    virtual int HasDraftClearance_x_z_(int, int);   // +0x34
    virtual int slot14(int);   // +0x38
};
// ---- end generated types ----
//@@block 0073D850
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned long uint;
struct Cell { float h; int p[3]; float a, b, c; int q[2]; };
struct TM { V4 V1 V1 V1 virtual int W(); virtual int H(); virtual int Index(int, int); char p0[0x24]; uint x28, x2c; char p1[8]; uint n; };
struct Dbg { V4 V1 V1 virtual char F6(int, int, int, int); virtual char F7(int, int, int); V1 V1 virtual char F10(int, int, int); };
extern Dbg *DAT_00b43d8c;
#define AT(a, o) (*(int *)((char *)(a) + (o)))
#define INSIDE(c) ((c)->h > 0.0f && ((c)->a == 0.0f || (c)->b == 0.0f || (c)->c == 0.0f))
struct Marks {
    V4 V4 virtual char Can(int, int, int, int);
    char p0[0x10]; TM *tm; Cell *cells;
    void Run();
};
#pragma code_seg(".text$0073D850")
void Marks::Run()
{
    int a0;
    {
        unsigned bestB;
        {
            TM *c_1031;
            {
                long curA;
                {
                    TM *c_1;
                    {
                        char next;
                        {
                            TM *c_183;
                            {
                                float h;
                                {
                                    TM *c_19;
                                    Dbg *dbg;
                                    dbg = DAT_00b43d8c;
                                    {
                                        int mid;
                                        {
                                            long j;
                                            {
                                                int startA[4], startB[4], stepA[4], stepB[4], offA[4], offB[4];
                                                {
                                                    startA[1] = tm->W() - 1;
                                                }
                                                startA[0] = 0;
                                                startA[2] = 0;
                                                startB[0] = 0;
                                                startB[1] = 0;
                                                startB[3] = 0;
                                                {
                                                    startB[2] = tm->H() - 1;
                                                }
                                                startA[3] = 0;
                                                stepA[0] = 1;
                                                stepA[1] = 0;
                                                stepA[2] = 1;
                                                stepA[3] = 0;
                                                stepB[0] = 0;
                                                stepB[1] = 1;
                                                stepB[2] = 0;
                                                stepB[3] = 1;
                                                offA[0] = 0;
                                                offA[1] = 1;
                                                offA[2] = 0;
                                                offA[3] = -1;
                                                offB[0] = -1;
                                                offB[1] = 0;
                                                offB[2] = 1;
                                                offB[3] = 0;
                                                {
                                                    int pos;
                                                    {
                                                        int off;
                                                        off = 0;
                                                        do
                                                        {
                                                            {
                                                                a0 = AT(startA, off);
                                                                {
                                                                    int b0 = AT(startB, off);
                                                                    {
                                                                        int curB;
                                                                        curB = b0;
                                                                        {
                                                                            int peak;
                                                                            peak = 0;
                                                                            {
                                                                                char flag;
                                                                                {
                                                                                    char cur;
                                                                                    {
                                                                                        char prev;
                                                                                        {
                                                                                            Cell *c = &cells[tm->Index(a0, b0)];
                                                                                            if (!(INSIDE(c)))
                                                                                            {
                                                                                                cur = 0;
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                                cur = 1;
                                                                                            }
                                                                                            prev = cur;
                                                                                            flag = 0;
                                                                                            j = 1;
                                                                                            if ((uint)j < tm->n)
                                                                                            {
                                                                                                int endRun = 0;
                                                                                                {
                                                                                                    int runStart;
                                                                                                    runStart = 0;
                                                                                                    {
                                                                                                        curA = a0;
                                                                                                        {
                                                                                                            float best = 0.0f;
                                                                                                            {
                                                                                                                int sb = AT(stepB, off);
                                                                                                                {
                                                                                                                    int bestA = 0;
                                                                                                                    {
                                                                                                                        int sa = AT(stepA, off);
                                                                                                                        {
                                                                                                                            int accB = sb, accA = sa;
                                                                                                                            do
                                                                                                                            {
                                                                                                                                curA += sa;
                                                                                                                                curB += sb;
                                                                                                                                {
                                                                                                                                    TM * c_2144 = c_1;
                                                                                                                                    c_1 = tm;
                                                                                                                                    {
                                                                                                                                        Cell * c_331;
                                                                                                                                        {
                                                                                                                                            c_331 = c;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    Cell * c_452 = cells;
                                                                                                                                    {
                                                                                                                                        Cell * c_2102 = c;
                                                                                                                                        Cell * c_1858 = c_2102;
                                                                                                                                    }
                                                                                                                                    {
                                                                                                                                        TM * c_1949 = c_1;
                                                                                                                                        Cell * c_2057 = c;
                                                                                                                                        c = &cells[c_1949->Index(curA, curB)];
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                next = !(INSIDE(c)) ? 0 : 1;
                                                                                                                                if (next == cur)
                                                                                                                                {
                                                                                                                                    endRun = j;
                                                                                                                                    {
                                                                                                                                        uint c_282;
                                                                                                                                        c_282 = (tm->x28);
                                                                                                                                        if ((((next))) && ((((uint)curA < c_282 && (uint)curB < tm->x2c))))
                                                                                                                                        {
                                                                                                                                            {
                                                                                                                                                h = c->h;
                                                                                                                                                if (h > best)
                                                                                                                                                {
                                                                                                                                                    best = h;
                                                                                                                                                    peak = j;
                                                                                                                                                    bestA = accA;
                                                                                                                                                    bestB = accB;
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                            {
                                                                                                                                                unsigned x = AT(offA, off) + curA;
                                                                                                                                                {
                                                                                                                                                    int y = AT(offB, off) + curB;
                                                                                                                                                    if (!(!(Can(curA, curB, 0, 0))))
                                                                                                                                                    {
                                                                                                                                                        if (!flag)
                                                                                                                                                        {
                                                                                                                                                            flag = dbg->F10(9, x, y);
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                    else
                                                                                                                                                    {
                                                                                                                                                        dbg->F7(9, x, y);
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (j % 64)
                                                                                                                                    {
                                                                                                                                        goto cont;
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                if ((cur && !flag))
                                                                                                                                {
                                                                                                                                    if (3 <= endRun - runStart)
                                                                                                                                    {
                                                                                                                                        mid = (endRun + runStart) / 2;
                                                                                                                                        pos = peak;
                                                                                                                                        {
                                                                                                                                            int x = a0 + bestA;
                                                                                                                                            {
                                                                                                                                                unsigned y = bestB + b0;
                                                                                                                                                if (prev)
                                                                                                                                                {
                                                                                                                                                    long n = peak - runStart;
                                                                                                                                                    if (!(n >= 3))
                                                                                                                                                    {
                                                                                                                                                        L1:
                                                                                                                                                        if (pos < mid)
                                                                                                                                                        {
                                                                                                                                                            x += sa;
                                                                                                                                                            y += sb;
                                                                                                                                                            if (cells[(*(TM * *)&tm)->Index(x, y)].h >= 30.0f)
                                                                                                                                                            {
                                                                                                                                                                ++pos;
                                                                                                                                                                uint c_196 = n;
                                                                                                                                                                n++;
                                                                                                                                                                if (3 > n)
                                                                                                                                                                {
                                                                                                                                                                    goto L1;
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                            else
                                                                                                                                                            {
                                                                                                                                                                x -= sa;
                                                                                                                                                                y -= sb;
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                                if (next)
                                                                                                                                                {
                                                                                                                                                    int n = endRun - pos;
                                                                                                                                                    if (n < 3)
                                                                                                                                                    {
                                                                                                                                                        L2:
                                                                                                                                                        if (pos > mid)
                                                                                                                                                        {
                                                                                                                                                            x -= sa;
                                                                                                                                                            y -= sb;
                                                                                                                                                            c_1031 = c_19;
                                                                                                                                                            TM * c_1482 = tm;
                                                                                                                                                            TM * c_2143 = tm;
                                                                                                                                                            c_19 = tm;
                                                                                                                                                            {
                                                                                                                                                                {
                                                                                                                                                                    TM * tm;
                                                                                                                                                                    TM * c_1009 = tm;
                                                                                                                                                                    {
                                                                                                                                                                        TM * c_2015 = c_19;
                                                                                                                                                                        tm = c_2015;
                                                                                                                                                                    }
                                                                                                                                                                    if (cells[tm->Index(x, y)].h >= 30.0f)
                                                                                                                                                                    {
                                                                                                                                                                        --pos;
                                                                                                                                                                        n++;
                                                                                                                                                                        if (3 > n)
                                                                                                                                                                        {
                                                                                                                                                                            goto L2;
                                                                                                                                                                        }
                                                                                                                                                                    }
                                                                                                                                                                    else
                                                                                                                                                                    {
                                                                                                                                                                        x += sa;
                                                                                                                                                                        y += sb;
                                                                                                                                                                    }
                                                                                                                                                                }
                                                                                                                                                                {
                                                                                                                                                                    c_183 = tm;
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                                {
                                                                                                                                                    {
                                                                                                                                                        int a_1741 = (((AT(offA, off) + x)));
                                                                                                                                                        {
                                                                                                                                                            int a_2119 = ((AT(offB, off) + y));
                                                                                                                                                            dbg->F6(9, a_1741, a_2119, 0);
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                bestA = accA;
                                                                                                                                endRun = j;
                                                                                                                                best = 0.0f;
                                                                                                                                peak = j;
                                                                                                                                runStart = j;
                                                                                                                                bestB = accB;
                                                                                                                                prev = cur;
                                                                                                                                cur = next;
                                                                                                                                flag = 0;
                                                                                                                                cont:
                                                                                                                                j++;
                                                                                                                                accA += sa;
                                                                                                                                accB += sb;
                                                                                                                            }
                                                                                                                            while ((uint)j < tm->n);
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            bestB = 0;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            off += 4;
                                                        }
                                                        while (0xc >= off);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: exp-g; model claude-sonnet-5-5
// improves: 0073D850
// cleaner: removed volatile casts
