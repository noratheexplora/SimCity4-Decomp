//@@block 005628F0
#define M(T,o) (*(T*)((char*)this+(o)))
struct V3 { int x, y, z; };
struct Auto { Auto(int, V3); };
struct Dq { int a, b, c, d, e, f, g, h, i, j; void Init(int); };
struct Rnd { int Range(int, int); };
struct Tw { float start, end; int c, d; float GetCurrent(); };
extern Rnd DAT_00b21d78;
extern int DAT_00b21bcc, DAT_00b21bd0;
extern int DAT_00b09a04, DAT_00b09a08, DAT_00b09a0c;
extern int VT_a9d488, VT_a9d400, VT_a9d3e4, VT_a9d380, VT_a9d368, VT_a9d358;
struct Veh : Auto { Veh(int, V3); };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005628F0")
Veh::Veh(int a, V3 v) : Auto(a, v)
{
    float f;
    Tw *t;
    M(int*,0) = &VT_a9d488;
    M(int*,4) = &VT_a9d400;
    M(int*,8) = &VT_a9d3e4;
    M(int*,0xc) = &VT_a9d380;
    M(int*,0x20) = &VT_a9d368;
    M(int*,0x38) = &VT_a9d358;
    M(int,0x254) = 0;
    M(int,0x258) = 0;
    M(int,0x25c) = 0;
    M(int,0x260) = 0;
    M(int,0x264) = DAT_00b09a04;
    M(int,0x268) = DAT_00b09a08;
    M(int,0x26c) = DAT_00b09a0c;
    M(int,0x270) = DAT_00b09a04;
    M(int,0x274) = DAT_00b09a08;
    M(int,0x278) = DAT_00b09a0c;
    Dq* q = &M(Dq,0x27c);
    q->a = 0;
    q->b = 0;
    q->c = 0;
    q->d = 0;
    q->e = 0;
    *W_addr(q->f) = 0;
    q->g = 0;
    q->h = 0;
    q->i = 0;
    *W_addr(q->j) = 0;
    Dq* c_140 = q;
    Dq* c_58 = c_140;
    c_58->Init(0);
    M(char,0x2b4) = 0;
    M(int,0x28) = 0xc7cc75f1;
    M(int,0x2a4) = 0;
    M(int,0x2a8) = 0;
    M(int,0x2ac) = 0;
    M(int,0x2b0) = 0;
    {
        Rnd c_159 = DAT_00b21d78;
        Rnd c_2 = c_159;
    }
    {
        M(float,0x80) = f;
        f = (float)DAT_00b21d78.Range(DAT_00b21bcc, DAT_00b21bd0) * 0.00027777778f;
        {
            t = &M(Tw,0x1a0);
            if (f != t->end)
            {
                t->start = t->GetCurrent();
                *(int*)&t->end = *(int*)&f;
                t->c = 0;
                t->d = 0;
            }
        }
    }
}
#pragma code_seg()
