//@@block 00671140
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
extern char PTR_FUN_00a80810_00671140;
int FUN_0090cf63_00671140(void*);
void* FUN_005e55e0_00671140(unsigned);
void FUN_005e5620_00671140(void*);
uint FUN_0090fe93_00671140(char*);
template <class T> struct W_prmw_00671140 { T v; W_prmw_00671140() {} W_prmw_00671140(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00671140 &operator=(T x) { v = x; return *this; } };
struct SStr_00671140 { char* b; char* e; char* c; void FUN_004089b0(const SStr_00671140*, int, int, void*); };
struct RS_00671140 { void* vt; SStr_00671140 s; W_prmw_00671140<int> x;
  __forceinline RS_00671140() {}
  RS_00671140(const RS_00671140& o, int a = 0, int n = -1);
  void FUN_0090e869();
  int FUN_0090e4b6();
  __forceinline void Kill() { vt = &PTR_FUN_00a80810_00671140; if (s.b) FUN_0090cf63_00671140(s.b); } };
void FUN_0066fbc0_00671140(RS_00671140, void*, int);
struct Var_00671140 { V64 V16 V16 V4 V1 V1 virtual void v198(void*, int); uint* d; int a, b, c; Var_00671140(); ~Var_00671140(); };
struct Map_00671140 { uint* FUN_0066ecf0(uint*); };
extern Map_00671140 DAT_00b46930_00671140;
struct O { V4 V1 virtual char* v14(); };
#pragma code_seg(".text$00671140")
void FUN_00671140_00671140(O* p1, char* p2)
{
    uint *d;
    uint id;
    uint *a_26;
    {
        RS_00671140 A;
        A.s.FUN_004089b0((p2 ? (SStr_00671140*)(p2 + 4) : 0), 0, -1, (char*)&id);
        (A.vt) = &PTR_FUN_00a80810_00671140;
        A.x = 0;
        {
            char* a_6 = p1->v14();
            id = FUN_0090fe93_00671140(a_6);
            Var_00671140 V;
            RS_00671140 B;
            const SStr_00671140* a_91 = &A.s;
            unsigned a_227 = -1;
            B.s.FUN_004089b0(a_91, 0, a_227, (char*)&id);
            B.vt = &PTR_FUN_00a80810_00671140;
            W_prmw_00671140<int> *ps_x = &B.x;
            *ps_x = 0;
            B.FUN_0090e869();
            if (B.FUN_0090e4b6() == 0)
            {
                B.Kill();
            }
            else
            {
                {
                    void* buf = FUN_005e55e0_00671140(0x10);
                    FUN_0066fbc0_00671140(B, buf, 4);
                    {
                        Var_00671140* pv = &V;
                        Var_00671140* c_170 = pv;
                        Var_00671140* c_92 = c_170;
                        c_92->v198(buf, 4);
                    }
                    void* c_297 = buf;
                    FUN_005e5620_00671140(c_297);
                }
                B.Kill();
                d = V.d;
                uint* c_107 = d;
                uint w0 = c_107[0], w1 = c_107[1], w2 = c_107[2], w3 = c_107[3];
                {
                    {
                        uint* r = DAT_00b46930_00671140.FUN_0066ecf0(&id);
                        uint c_7;
                        c_7 = w0;
                        uint* c_187 = r;
                        c_187[0] = c_7;
                        c_187[1] = w2;
                        c_187[2] = w1;
                        c_187[3] = w3;
                    }

                }
            }
        }
        if (A.s.b)
        {
            FUN_0090cf63_00671140(A.s.b);
        }
    }
}
#pragma code_seg()


