#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
typedef unsigned char uchar;
typedef unsigned short ushort;
extern float g457_zero_00564BE0;      // 00B229AC
extern float g457_railLift_00564BE0;  // 00B0A134
struct G457Vec_00564BE0 { float x, y, z; };
// a vector that starts out as the global zero (cS3DVector3 default)
struct G457ZVec_00564BE0 { float x, y, z; __forceinline G457ZVec_00564BE0() : x(g457_zero_00564BE0), y(g457_zero_00564BE0), z(g457_zero_00564BE0) {} };
struct G457Mat3_00564BE0 { G457ZVec_00564BE0 r0, r1, r2; __forceinline G457Mat3_00564BE0() {} };
struct G457Xf_00564BE0 {
    uchar a; uchar b; float m[3][3]; float t[3]; float w; int pad[6];
};
// transform constructed as identity
struct G457IdXf_00564BE0 : G457Xf_00564BE0 {
    __forceinline G457IdXf_00564BE0() {
        m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f;
        m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f;
        m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
        w = 1.0f; t[0] = 0.0f; t[1] = 0.0f; t[2] = 0.0f;
        b = 0; a = 0;
    }
    __forceinline void SetRotation(const G457Mat3_00564BE0& rm) {
        m[0][0] = rm.r0.x; m[0][1] = rm.r0.y; m[0][2] = rm.r0.z;
        m[1][0] = rm.r1.x; m[1][1] = rm.r1.y; m[1][2] = rm.r1.z;
        m[2][0] = rm.r2.x; m[2][1] = rm.r2.y; m[2][2] = rm.r2.z;
        b |= 4; a++;
    }
    __forceinline void SetTranslation(const G457Vec_00564BE0& p) { t[0] = p.x; t[1] = p.y; t[2] = p.z; b |= 1; a++; }
};
void __cdecl G457EulerToMatrix_00564BE0(const G457Vec_00564BE0* euler, G457Mat3_00564BE0* out);   // 0080B830
extern G457Vec_00564BE0 g457_junctionAngles_00564BE0[];  // 00B229B8, [lo + hi*4]
struct G457Key_00564BE0 { char c; };
struct G457Rnd_00564BE0 {
    unsigned ResetModelViewTransform();
    void ResetTransparency();
    void SetRenderState(void*);
    void SetTransparency(float);
    void SetTexture(int, int);
    void DrawPrims(int, int, int, void*);
};
struct G457Occ_00564BE0;
struct G457OccMgr_00564BE0 { V1 V1 V1 virtual int GetOccupant(uint, int); V16 V1 V1 virtual void GetPosition(int, G457Vec_00564BE0*); };
struct G457Owner_00564BE0 { V16 V16 V16 V1 virtual G457OccMgr_00564BE0* GetOccMgr(); };
struct G457VB_00564BE0 { V1 virtual void Begin(); virtual void End(); V4 V1 V1 V1 virtual void SetTransform(void*); V1 virtual void Draw(void*, int); };
struct G457T_00564BE0 { V16 V1 V1 virtual void SetAlpha(int, float); };
struct G457X_00564BE0 : G457T_00564BE0, virtual G457VB_00564BE0 { };
struct G457A_00564BE0 {
    char pad_u1[0x10]; char x10[8]; float x18; int x1c, x20, x24, x28; char pad_0x2c[0x18]; G457X_00564BE0* x44; G457X_00564BE0* x48;
    int** FUN_00564a60(G457Key_00564BE0, uint, G457OccMgr_00564BE0*, int, int);
    void FUN_005637e0(void*, void*, G457Key_00564BE0, uint, G457OccMgr_00564BE0*, int, uint);
    void FUN_00564be0(G457Rnd_00564BE0* r, int a, int b, G457Owner_00564BE0* o, uint n, uint** v, ushort idx);
};
#pragma code_seg(".text$00564BE0")
void G457A_00564BE0::FUN_00564be0(G457Rnd_00564BE0* r, int a, int b, G457Owner_00564BE0* o, uint n, uint** v, ushort idx)
{
    char flag;
    G457OccMgr_00564BE0* m = o->GetOccMgr();
    float f1, f2;
    G457Vec_00564BE0 vec;
    uint id;
    G457Vec_00564BE0 loc;
    {
        G457Xf_00564BE0 out;
        vec.x = g457_zero_00564BE0;
        vec.y = g457_zero_00564BE0;
        vec.z = g457_zero_00564BE0;
        flag = 0;
        if (a == x24 && b == x28)
        {
            f1 = 0.7f;
            f2 = 0.8f;
            flag = 1;
        }
        else if (a == x1c && b == x20)
        {
            f1 = 0.7f;
            f2 = 0.8f;
        }
        else
        {
            f1 = 0.4f;
            f2 = 0.5f;
        }
        id = **v;
        int e = m->GetOccupant(id, 0);
        m->GetPosition(e, &vec);
        G457Vec_00564BE0* lp = &g457_junctionAngles_00564BE0[(uchar)id + (uchar)(id >> 8) * 4];
        loc = *lp;
        r->ResetModelViewTransform();
        r->ResetTransparency();
        r->SetRenderState(x10);
        r->SetTransparency(f1);
        G457Key_00564BE0 k;
        int** p;
        for (uint i = 0; i < n; i++)
        {
            if (i != idx)
            {
                id = (*v)[i];
                e = m->GetOccupant(id, 0);
                if (e != 0)
                {
                    k.c = (char)(id >> 8);
                    p = FUN_00564a60(k, id, m, e, 0);
                    if (p != 0)
                    {
                        FUN_005637e0(&out, &vec, k, id, m, e, id);
                        x18 = x18 + 0.01f;
                        r->SetTexture(**p, 0);
                        r->DrawPrims(6, 2, 4, &out);
                    }
                }
            }
        }
        r->SetTransparency(f2);
        id = (*v)[idx];
        e = m->GetOccupant(id, 0);
        if (e != 0)
        {
            k.c = (char)(id >> 8);
            p = FUN_00564a60(k, id, m, e, 1);
            if (p)
            {
                FUN_005637e0(&out, &vec, k, id, m, e, id);
                x18 = x18 + 0.01f;
                r->SetTexture(**p, 0);
                r->DrawPrims(6, 2, 4, &out);
            }
        }
    }
    {
        G457X_00564BE0** pp = flag ? &x48 : &x44;
        G457X_00564BE0* t = *pp;
        if (t != 0)
        {
            t->Begin();
            G457Vec_00564BE0 pos;
            pos.y = vec.y + x18 + 0.2f;
            pos.x = vec.x;
            pos.z = vec.z;
            if ((id & 0xf000000) == 0x7000000)
            {
                pos.y = pos.y + g457_railLift_00564BE0;
            }
            G457IdXf_00564BE0 xf;
            G457Mat3_00564BE0 rm;
            G457EulerToMatrix_00564BE0(&loc, &rm);
            xf.SetRotation(rm);
            xf.SetTranslation(pos);
            t->SetTransform(&xf);
            t->SetAlpha(1, f2);
            t->Draw(r, 0);
            t->End();
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
