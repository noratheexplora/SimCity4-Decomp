//@@block 0078D810
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" unsigned _ftol(double);
struct Var {
    V1 V1 V1 virtual unsigned Type(); virtual unsigned Count();
    V64 V16 V4 V4
    virtual char *AB(); V1 virtual unsigned char *AU8(); V1 virtual signed char *AS8(); V1
    virtual unsigned short *AU16(); V1 virtual short *AS16(); V1 virtual int *AI(); V1 virtual int *AU(); V1
    virtual __int64 *AL(); V1 virtual __int64 *AUL(); V1 virtual float *AF(); V1 virtual double *AD();
};
struct Bas { V4 V1 virtual Var *GetV(); };
struct Obj { V4 V4 V1 virtual Bas *Find(void *); };
#pragma code_seg(".text$0078D810")
char __cdecl FUN_0078d810(Obj *ob, void *name, unsigned i, int *out)
{
    {
        Bas *b = ob->Find(name);
        if (b)
        {
            Var *v = b->GetV();
            if (!(v->Type() & 0x8000) || (int)i >= 0 || i < v->Count())
            {
                switch (v->Type() & 0x7fff)
                {
                    case 2:
                    case 1:
                    *out = v->AB()[i] != 0;
                    *out = v->AU8()[i];
                    return 1;
                    return 1;
                    return 1;
                    case 4:
                    case 5:
                    case 3:
                    *out = v->AS8()[i];
                    *out = v->AU16()[i];
                    return 1;
                    return 1;
                    case 7:
                    case 6:
                    *out = v->AS16()[i];
                    *out = v->AI()[i];
                    *out = v->AU()[i];
                    {
                        Var * c_117;
                        case 9:
                        c_117 = v;
                        *out = (int)c_117->AL()[i];
                        *out = (int)c_117->AUL()[i];
                        *out = (int)c_117->AF()[i];
                        *out = (int)c_117->AD()[i];
                    }
                    return 1;
                    return 1;
                    case 11:
                    case 8:
                    case 10:
                    return 1;
                    return 1;
                    return 1;
                }
            }
        }
    }
}
#pragma code_seg()
