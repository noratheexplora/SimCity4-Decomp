//@@block 006583F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Q_83F0 { V4 V4 V4 V1 V1 V1 virtual void F15(unsigned, int); };
struct P_83F0 {
    V1 V1 virtual void Release();
    V4 V1 V1 V1 virtual void F10(int);
    V1 virtual unsigned F12();
    V16 V16 V1 V1 V1 virtual Q_83F0 *F48();
};
struct A_83F0 { virtual bool QI(unsigned, P_83F0 **); };
struct L_83F0 { void push_back(P_83F0 *const &); };
struct S_83F0 { char pad[0x10]; L_83F0 l; void F(A_83F0 *a); };
#pragma code_seg(".text$006583F0")
void S_83F0::F(A_83F0 *a)
{
    P_83F0 *p = 0;
    if (a->QI(0xa821ef94, &p)) {
        unsigned f = p->F12();
        if ((f & 0x1f4f) && !(f & 0x200000)) {
            p->F10(0x4000);
            p->F48()->F15(0x99ef1145, 0);
            l.push_back(p);
            return;
        }
        p->Release();
    }
}
#pragma code_seg()




