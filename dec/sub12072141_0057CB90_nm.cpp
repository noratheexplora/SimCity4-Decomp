//@@block 0057CB90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void rzfree(void*);
void* rzalloc(unsigned);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct Pos { int x, y, z; };
struct P { int x, z; };
struct PV { Z_prmz<P *> b; P* e; Z_prmz<P *> c; unsigned char ovf(P*, const P*, void*, int, int); void cc(PV*); };
struct Val { int a; PV v; };
struct Node { Node* next; Node* prev; Val val; };
struct OccB { V4 V4 virtual void GetPos(Pos*); };
struct Occ { V1 V1 virtual void Release(); V16 V16 V4 V4 V4 virtual char f47(int, int); };
struct Prx { virtual void QI(unsigned, Occ**); V1 virtual void Release(); };
struct G0C { V16 V16 virtual char Get(Prx**, int, int, int); };
struct G00 { V4 V4 virtual void f8(int, OccB*, int, unsigned __int64 v); };
extern G0C* DAT_00b43d0c;
extern G00* DAT_00b43d00;
extern int DAT_00b22b5c;
extern int DAT_00a9e700[];
extern int DAT_00a9e6f0[];
struct Burst { char pad[0x20]; int m20; char p24[8]; W_prmw<long> m2c; int m30; Node* m34;
  void Effect(const char*, Pos*, int, int*); void Post(unsigned, int, unsigned __int64 v); long Sink(int, int);
  void BurstPipe(P); };
#pragma code_seg(".text$0057CB90")
void Burst::BurstPipe(P cell)
{
    Prx* prx;
    if (DAT_00b43d0c->Get(&prx, cell.x, cell.z, m20))
    {
        Occ* occ;
        prx->QI(0x49c05b9f, &occ);
        prx->Release();
        int i = 0;
        if (occ)
        {
            Pos pos;
            pos.x = DAT_00b22b5c;
            pos.y = DAT_00b22b5c;
            pos.z = DAT_00b22b5c;
            Pos pos_s1;
            Occ* c_972 = *(Occ* *)&occ;
            Occ* c_751 = c_972;
            ((OccB*)((char*)c_751 + 4))->GetPos(&pos_s1);
            int eff;
            Effect("pipe_explodes", &pos_s1, i, &eff);
            {
                Val val;
                P* e = 0;
                val.v.e = e;
                P pt;
                do
                {
                    if (c_751->f47(i, 4))
                    {
                        pt.x = DAT_00a9e700[i] + cell.x;
                        pt.z = DAT_00a9e6f0[i] + cell.z;
                        if (pt.x >= 0 && pt.x < m2c && pt.z >= 0 && pt.z < m30)
                        {
                            if (e != val.v.c)
                            {
                                ++e;
                                if (e)
                                {
                                    e->x = pt.x;
                                    e->z = pt.z;
                                }
                                val.v.e = e;
                            }
                            else
                            {
                                val.v.ovf(e, &pt, &cell.z, 1, 1);
                                e = val.v.e;
                            }
                        }
                    }
                    i++;
                }
                while (i < 4);
                if (e != val.v.b)
                {
                    Node* head = m34;
                    Node* n = (Node*)rzalloc(0x18);
                    Val* nv = &n->val;
                    val.a = 0;
                    if (nv)
                    {
                        nv->a = val.a;
                        nv->v.cc(&val.v);
                    }
                    Node* prev = head->prev;
                    n->next = head;
                    Node* *ps_prev = &n->prev;
                    *ps_prev = prev;
                    prev->next = n;
                    head->prev = n;
                }
                if (DAT_00b43d00)
                {
                    DAT_00b43d00->f8(1, (OccB*)((char*)(*(Occ* *)&occ) + 4), 0, 0x302);
                    Post(0xea1f0dcd, cell.x, cell.z);
                }
                occ->Release();
                Sink(cell.x, cell.z);
                if (val.v.b)
                {
                    rzfree(val.v.b);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 0057CB90
// cleaner: volatile removed (automatic)
