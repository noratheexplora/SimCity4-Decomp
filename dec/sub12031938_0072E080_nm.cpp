//@@block 0072E080
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct ILot4 { V1 virtual void AddRef(); virtual void Release(); V16 V1 V1 virtual void GetCell(int* x, int* z); };
struct LNode { LNode* next; LNode* prev; ILot4* val; };
struct LotRef { ILot4* p; };
struct LotList { LNode* head; void clear(); void push_back(const LotRef* r); };
void* __cdecl LAlloc90cf54(unsigned n);
struct RVec { ILot4** b; ILot4** e; ILot4** c; };
struct Rect4 { int x0, z0, x1, z1; };
struct ScanIt { int a, b, c, step; int minx, minz, maxx, maxz; ScanIt(); int Init(const Rect4* r); };
struct ZoneDev { char pad[0x24]; W_prmw<int> w; W_prmw<int> h; char pad2[0x24]; RVec* grid;
  int GetLotsInCellRect(LotList* out, int x0, int z0, int x1, int z1, bool unique); };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0072E080")
int ZoneDev::GetLotsInCellRect(LotList* out, int x0, int z0, int x1, int z1, bool unique)
{
    RVec *prevRow;
    int *a_234;
    Rect4 r;
    int n;
    {
        int count = 0;
        ILot4 *c_919;
        out->clear();
        if (0 > x0)
        {
            x0 = 0;
        }
        if (0 > z0)
        {
            z0 = 0;
        }
        if (!(x1 < w))
        {
            x1 = w - 1;
        }
        if (z1 >= h)
        {
            z1 = h - 1;
        }
        if (x0 > x1 || z0 > z1)
        {
            return 0;
        }
        if (unique)
        {
            r.x0 = x0;
            r.z0 = z0;
            *W_addr(r.x1) = x1;
            r.z1 = z1;
            {
                ScanIt it;
                {
                    it.Init(((&r)));
                }
                char st;
                st = 0;
                {
                    int x = x0;
                    if (x0 < it.minx)
                    {
                        st = 2;
                    }
                    int z = z0;
                    if (z0 < it.minz || x0 > it.maxx || z0 > it.maxz)
                    {
                        st = 2;
                    }
                    if (1)
                    {
                        do
                        {
                            if (st == 0)
                            {
                                st = 1;
                            }
                            else
                            {
                                x += it.step;
                                if (x > it.maxx)
                                {
                                    x = it.minx;
                                    z += it.step;
                                    if (z > it.maxz)
                                    {
                                        break;
                                    }
                                }
                            }
                            {
                                ILot4* lot = grid[x].b[z];
                                if (st == 2)
                                {
                                    break;
                                }
                                if (!lot)
                                {
                                    continue;
                                }
                                int lx, lz;
                                a_234 = (&lx);
                                {
                                    int* a_361 = (&lz);
                                    lot->GetCell(a_234, a_361);
                                }
                                if (!(lx == x && lz == z))
                                {
                                    continue;
                                }
                                {
                                    LotRef ref;
                                    ref.p = lot;
                                    lot->AddRef();
                                    out->push_back((&ref));
                                }
                                lot->Release();
                            }
                            ++count;
                        }
                        while (1);
                    }
                }
            }
        }
        else
        {
            LNode *c_83;
            LNode *hd;
            {
                int off = x0 * 3;
                prevRow = 0;
                n = x1 - x0 + 1;
                do
                {
                    int z = z0;
                    {
                        RVec* cur = (RVec*)((int*)grid + off);
                        {
                            ILot4* prev = 0;
                            do
                            {
                                ILot4* lot = cur->b[z];
                                c_919 = lot;
                                {
                                    ILot4* c_224 = c_919;
                                    ILot4* c_4 = c_224;
                                    if (c_4)
                                    {
                                        if (c_4 != prev)
                                        {
                                            if ((!prevRow || c_224 != prevRow->b[z]))
                                            {
                                                c_224->AddRef();
                                                hd = out->head;
                                                LNode* nd = (LNode*)LAlloc90cf54(0xc);
                                                {
                                                    ILot4** pv = &nd->val;
                                                    if (pv != 0)
                                                    {
                                                        *pv = c_224;
                                                        c_224->AddRef();
                                                    }
                                                }
                                                LNode* pv2 = hd->prev;
                                                nd->next = hd;
                                                nd->prev = pv2;
                                                pv2->next = nd;
                                                hd->prev = nd;
                                                c_224->Release();
                                                count++;
                                            }
                                        }
                                    }
                                    prev = c_224;
                                }
                                ++z;
                            }
                            while (z <= z1);
                        }
                        RVec* c_12 = prevRow;
                        prevRow = cur;
                    }
                    off += 3;
                }
                while (--n);
            }
        }
        return count;
    }
}
#pragma code_seg()
// submitted: wave19-b; model claude-opus-5-5
// fixes-bug: list push_back linking was wrong (nd->next never set, nd->prev = nd); now links node like std::list insert-before-header
// improves: 0072E080
