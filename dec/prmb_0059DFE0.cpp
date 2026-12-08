//@@block 0059DFE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V4 V4 V4
typedef unsigned int uint;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct StdStr { char* b; char* e; char* c; char InitRange(char*, char*, void*); void * CopyCtor(StdStr*); void Assign(char*, char*, void*); };
struct TokA { int t; };
struct TokS { StdStr s; int x; };
struct Tok : TokA, TokS {};
struct TokVec { Tok* b; Tok* e; uint size() { return e - b; } };
struct FVec { float* b; float* e; float* c; void InsertAux(float*, float*, void*, int, int); };
struct ShakeDesc { float a, b; FVec v1, v2; void Assign(ShakeDesc*); };
struct IShakeReg { V4 V4 V4 V1 V1 virtual bool Find(char*, ShakeDesc*); };
struct Target { char p0[0x90]; IShakeReg* m90; char p94[0x3c8 - 0x94]; StdStr name; int p3d4; ShakeDesc d; int m3f8; int m3fc; };
struct PErr { char d[0x39]; };
PErr* PErrCtor(PErr*, const char*, ...);
void __stdcall ThrowIt(void*, void*);
extern unsigned char TI_b024f4;
int __cdecl StrEq(StdStr*, const char*);
void Free(void*);
struct ShakeCmd { V1 V1 V1 virtual void Exec(void*); void Parse(TokVec* toks, Target* t); };
#pragma code_seg(".text$0059DFE0")
void ShakeCmd::Parse(TokVec* toks, Target* t)
{
    char *c_161;
    TokVec* c_305 = *(TokVec* volatile*)&toks;
    if (c_305->size() <= 1)
    {
        PErr e;
        PErrCtor(&e, "No name specified!");
        PErr e_s3;
        ThrowIt(&e_s3, &TI_b024f4);
    }
    TokS* ps = c_305->b + 1;
    {
        StdStr s1;
        s1.b = 0;
        s1.e = 0;
        s1.c = 0;
        void* a_3 = &toks;
        {
            char* a_475 = ps->s.e;
            s1.InitRange(ps->s.b, a_475, a_3);
        }
        {
            StdStr s2;
            c_161 = s2.b;
            StdStr c_145 = s1;
            ((char)(s2.CopyCtor(&s1)));
            if (&s2 != &t->name)
            {
                TokVec* c_462 = toks;
                t->name.Assign(c_161, s2.e, &toks);
            }
            if (c_161)
            {
                Free(c_161);
            }
        }
        {
            ShakeDesc d;
            d.v1.c = 0;
            d.v1.b = 0;
            d.v1.e = 0;
            d.v2.b = 0;
            t->d.Assign(&d);
            if (d.v2.b)
            {
                Free(d.v2.b);
            }
            if (d.v1.b)
            {
                Free(d.v1.b);
            }
            d.v2.e = 0;
            d.v2.c = 0;
        }
        t->d.a = 5.0f;
        t->d.b = 1.0f;
        *(&t->m3f8) = 1.0f;
        t->m3fc = 0;
        float f;
        f = 1.0f;
        if (t->d.v1.c != t->d.v1.e)
        {
            if (t->d.v1.e)
            {
                *t->d.v1.e = f;
            }
            t->d.v1.e++;
        }
        else
        {
            t->d.v1.InsertAux(t->d.v1.e, &f, &toks, 1, 1);
        }
        f = 60.0f;
        if (t->d.v2.c != t->d.v2.e)
        {
            if (t->d.v2.e)
            {
                *t->d.v2.e = f;
            }
            ShakeDesc c_68;
            c_68 = t->d;
            t->d.v2.e++;
        }
        else
        {
            float* a_146 = t->d.v2.e;
            t->d.v2.InsertAux(a_146, &f, &toks, 1, 1);
        }
        Tok* tb = toks->b;
        {
            uint n = toks->size();
            if (n > 2)
            {
                TokS* p2 = tb + 2;
                if (!StrEq(&p2->s, ":"))
                {
                    PErr e;
                    PErrCtor(&e, "Expecting ':'");
                    PErr e_s1;
                    ThrowIt(&e_s1, &TI_b024f4);
                }
            }
            char* a_64 = tb[3].s.b;
            if (n > 3 && t->m90 && !t->m90->Find(a_64, (&t->d)))
            {
                PErr e;
                PErrCtor(&e, "Unknown shake definition: %s", toks->b[3].s.b);
                PErr e_s2;
                ThrowIt(&e_s2, &TI_b024f4);
            }
        }
        toks = (TokVec*)((char*)t + 4 + ((int*)*(int**)((char*)t + 4))[2]);
        Exec(toks);
        if (s1.b)
        {
            Free(s1.b);
        }
    }
}
#pragma code_seg()
