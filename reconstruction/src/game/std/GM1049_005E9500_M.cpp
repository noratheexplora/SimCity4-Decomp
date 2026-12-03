//@@block 005E9500
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Var_5E9 { V4 virtual int s4(); V64 V16 V16 V1 V1 virtual unsigned long *s103(); };
struct Prop_5E9 { V4 V1 virtual Var_5E9 *s5(); };
struct Hold_5E9 { V4 V4 V1 virtual Prop_5E9 *s9(unsigned); };
struct Obj_5E9 { virtual void q(); virtual void AddRef(); virtual void Release(); V4 virtual Hold_5E9 *s7(); };
struct Res_5E9 { V1 V1 V1 virtual bool s3(unsigned, unsigned, void *, int, int); };
extern Res_5E9 *DAT_00b43ca8;
#pragma code_seg(".text$005E9500")
void F_005E9500(unsigned key, std::vector<unsigned long> *v)
{
    v->clear();
    Obj_5E9 *p = 0;
    if (DAT_00b43ca8->s3(key, 0xa52160f5, &p, 0, 0)) {
        Prop_5E9 *pr = p->s7()->s9(0xaa1dd396);
        if (pr) {
            Var_5E9 *var = pr->s5();
            unsigned long *d = var->s103();
            int n = var->s4();
            v->insert(v->end(), d, d + n);
        }
    }
    if (p) p->Release();
}
#pragma code_seg()




