//@@block 0049E800
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct OccVec { float x, y, z; };
struct OccObj { V1 virtual void AddRef(); V4 V4 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1  virtual void GetBounds(OccVec* lo, OccVec* hi); };
struct OccFilter { V1 V1 V1 virtual char Test(OccObj*); };
struct OccNode { OccNode* next; OccNode* prev; unsigned val; };
struct OccCell { OccNode* head; };
struct OccRow { OccCell** cells; int a, b; };
struct OccLock { V1 virtual void Lock(); virtual void Unlock(); };
struct OccPt { int x, y; };
struct OccGrid {
    V4 V4 V4 V1 V1 V1 virtual void ToCell(float x, float z, int* cx, int* cz);
    char pad4[15]; char m0c; char pad0d[2];
    OccLock lock; char pad18[0x11]; int m2c; int m30; char pad34[5]; OccRow* m38;
    char FindOccupant(OccObj** out, OccPt* minc, OccPt* maxc, OccFilter* filter);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0049E800")
char OccGrid::FindOccupant(OccObj** out, OccPt* minc, OccPt* maxc, OccFilter* filter)
{
    OccLock* lk = &lock;
    OccNode *n;
    lk->Lock();
    if (m0c)
    {
        int x0, y0, x1, y1;
        long a, b, c, d;
        if (minc)
        {
            a = minc->x;
            b = minc->y;
            x0 = a;
            y0 = b;
            if (a < 0)
            {
                x0 = a;
                a = 0;
            }
            if (b < 0)
            {
                y0 = b;
                b = 0;
            }
            if (a >= m2c)
            {
                a = m2c - 1;
                x0 = a;
            }
            if (b >= m30)
            {
                b = m30 - 1;
                y0 = b;
            }
        }
        else
        {
            a = 0;
            x0 = a;
            y0 = b;
            b = 0;
        }
        if (maxc)
        {
            c = maxc->x;
            d = maxc->y;
            if (c < 0)
            {
                c = 0;
                x1 = c;
            }
            y1 = d;
            if (d < 0)
            {
                d = 0;
                y1 = d;
            }
            x1 = c;
            if (c >= m2c)
            {
                x1 = c;
                c = m2c - 1;
            }
            if (d >= m30)
            {
                y1 = d;
                d = m30 - 1;
            }
        }
        else
        {
            c = m2c;
            d = m30;
            x1 = c;
            y1 = d;
        }
        OccVec minv, maxv, lo, hi;
        float fx0 = (float)(a << 4);
        float fy0 = (float)(b << 4);
        (&maxv)->z = (float)((d + 1) << 4);
        *W_addr(minv.x) = fx0 + 0.1f;
        (&maxv)->x = (float)((c + 1) << 4);
        minv.z = fy0 + 0.1f;
        (&maxv)->x -= 0.1;
        (&maxv)->z -= 0.1f;
        ToCell(minv.x, minv.z, &x0, &y0);
        int* a_519 = &x1;
        ToCell(maxv.x, maxv.z, a_519, &y1);
        int x = x0;
        if (x <= x1)
        {
            do
            {
                for (int y = y0; y <= y1; y++)
                {
                    if (m38[x].cells[y])
                    {
                        OccNode* h = m38[x].cells[y]->head;
                        n = h->next;
                        while (n != h)
                        {
                            OccObj* o = (OccObj*)(n->val & 0xfffffffe);
                            OccVec* volatile a_154 = &hi;
                            if (filter != 0 && !filter->Test(o))
                            {
                                continue;
                            }
                            if (lo.x >= maxv.x)
                            {
                                continue;
                            }
                            if (minv.x >= hi.x || lo.z >= maxv.z)
                            {
                                continue;
                            }
                            OccVec* c_642 = *(OccVec* volatile*)&lo;
                            o->GetBounds(&lo, a_154);
                            if (!(minv.z >= hi.z))
                            {
                                OccObj** c_501 = *(OccObj** volatile*)&out;
                                *out = o;
                                o->AddRef();
                                lk->Unlock();
                                return 1;
                            }
                            n = n->next;
                        }
                    }
                }
                x++;
            }
            while (x <= x1);
        }
    }
    return 0;
    OccLock* c_47 = lk;
    c_47->Unlock();
}
#pragma code_seg()
