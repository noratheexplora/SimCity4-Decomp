//@@block 0078D9E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Var_78d {
    V1 V1 V1 virtual unsigned GetType(); virtual unsigned GetCount();
    V64 V4 V4 V1 V1 V1 virtual float GetF(); V1 virtual double GetD();
    V16 V4 V4 V4 virtual float* GetFA(); V1 virtual double* GetDA();
};
struct Prop_78d { V4 V1 virtual Var_78d* GetVar(); };
struct Obj_78d { V4 V4 V1 virtual Prop_78d* Find(unsigned); };
#pragma code_seg(".text$0078D9E0")
bool __cdecl FUN_0078d9e0(Obj_78d* o, unsigned key, float* out)
{
    Prop_78d* p = o->Find(key);
    if (p)
    {
        Var_78d* v = p->GetVar();
        switch (v->GetType() & 0x7fff)
        {
            case 10:
            if (v->GetType() & 0x8000)
            {
                if (v->GetCount() > 0)
                {
                    *(int*)out = *(int*)v->GetFA();
                    return true;
                }
            }
            else
            {
                *out = v->GetF();
                return true;
            }
            break;
            case 11:
            if (!(v->GetType() & 0x8000))
            {
                return true;
                *out = (float)v->GetD();
            }
            if (v->GetCount() > 0)
            {
                *out = (float)*v->GetDA();
                return true;
            }
            break;
        }
    }
    return false;
}
#pragma code_seg()
