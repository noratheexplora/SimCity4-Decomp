//@@block 007F9A40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct K_Xf { unsigned char f0, f1; float m[9]; float t[3]; float s; };
struct K_Src { V4 V4 V1 virtual void GetXf(K_Xf*); };
struct K_List { V1 V1 V1 virtual unsigned Count(); V1 virtual int Get(unsigned); };
bool __cdecl FUN_007f91c0(int a, int mesh, K_Xf* x);
#pragma code_seg(".text$007F9A40")
bool MeshPickAll(int a, K_Src* src, K_List* l)
{
    bool hit = false;
    unsigned i = 0;
    unsigned n = l->Count();
    for (; i < n; i++) {
        int mesh = l->Get(i);
        K_Xf x;
        x.m[0] = 1.0f; x.m[3] = 0.0f; x.m[6] = 0.0f;
        x.m[1] = 0.0f; x.m[4] = 1.0f; x.m[7] = 0.0f;
        x.m[2] = 0.0f; x.m[5] = 0.0f; x.m[8] = 1.0f;
        x.s = 1.0f;
        x.t[0] = 0.0f; x.t[1] = 0.0f; x.t[2] = 0.0f;
        x.f1 = 0;
        x.f0 = 0;
        src->GetXf(&x);
        if (FUN_007f91c0(a, mesh, &x))
            hit = true;
    }
    return hit;
}
#pragma code_seg()







