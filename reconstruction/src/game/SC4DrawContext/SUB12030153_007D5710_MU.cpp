//@@block 007D5710
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Vec3_007D5710 { float x, y, z; };
struct Box_007D5710 { Vec3_007D5710 a; Vec3_007D5710 b; };
struct Color_007D5710 { float r, g, b, a; };
struct Xf_007D5710 { char b0, b1; char pad[2]; float m[3][3]; float t[3]; float s; };
struct IInst_007D5710 {
    V1 V1 virtual void Release(); virtual void* GetModel();
    V4 virtual void GetBox(Box_007D5710*); virtual void GetXf(Xf_007D5710*); virtual void GetBounds(Vec3_007D5710*, Vec3_007D5710*);
};
struct InstRef_007D5710 { IInst_007D5710* p; ~InstRef_007D5710() { if (p) p->Release(); } };
struct Mat { char p[0xb]; char kind; };
struct IMeshes_007D5710 {
    V1 V1 V1 virtual unsigned Count(); virtual void* Mesh(unsigned); V1 virtual Mat* Material(unsigned);
};
struct State { unsigned flags; int c0, c1, c2; };
struct IDev_007D5710 { V16 V16 virtual void SetColor(int, int, int); virtual void SetAlpha(float); };
struct Opt_007D5710 { char p0[0x17c]; char b17c; char p1[0x35c-0x17d]; char b35c; char p2[0x3dc-0x35d]; char b3dc; };
struct Far_007D5710 { char p0[0x184]; float f184; };
struct Env_007D5710 { char p0[0xc]; Opt_007D5710* o; char p1[0x24-0x10]; Far_007D5710* f; };
struct Cam_007D5710 { char p0[0x154]; float f154; };
struct Ctx_007D5710 {
    char p0[0x24]; Cam_007D5710* cam; char p1[8]; IDev_007D5710* dev; char p2[4]; Env_007D5710* env;
    char p3[0x94-0x3c]; int c0, c1, c2; char p4[0x1f8-0xa0]; char tinted;
    void DrawBoundingBox_007D5710(Box_007D5710*, Color_007D5710*);
    void SetModelTransform_007D5710(Xf_007D5710*);
    void SetModelShade_007D5710(IInst_007D5710*, int*);
    void SetRenderStateHighlight_007D5710(Mat*, State*);
    void SetRenderState_007D5710(Mat*, State*);
    void RenderMesh_007D5710(void*);
    void SetEmulatedSecondStageRenderState_007D5710();
    void RenderModelInstance(IInst_007D5710* inst, IMeshes_007D5710* meshes, State* st, char hi);
};
void __cdecl FUN_0048ff50_007D5710(IInst_007D5710**, void*, unsigned, int);
float* __cdecl FUN_00466660_007D5710(float*, float*);
#pragma code_seg(".text$007D5710")
void Ctx_007D5710::RenderModelInstance(IInst_007D5710* inst, IMeshes_007D5710* meshes, State* st, char hi)
{
    Box_007D5710 box;
    if (hi == 0)
    {
        Color_007D5710 c;
        if (env->o->b35c != 0)
        {
            box.a.x = 1.0f;
            box.a.y = 1.0f;
            box.a.z = 1.0f;
            box.b.x = 0.0f;
            box.b.y = 0.0f;
            box.b.z = 0.0f;
            inst->GetBox(&box);
            c.r = 1.0f;
            c.g = 0.0f;
            c.b = 0.0f;
            c.a = 1.0f;
            DrawBoundingBox_007D5710(&box, &c);
            if (inst->GetModel())
            {
                IInst_007D5710* p;
                {
                    IInst_007D5710* t;
                    FUN_0048ff50_007D5710(&t, inst->GetModel(), 0x26bb767e, 0);
                    p = t;
                }
                if (p)
                {
                    p->GetBounds(&box.a, &box.b);
                    c.r = 0.0f;
                    c.g = 0.0f;
                    c.b = 1.0f;
                    c.a = 0.5f;
                    DrawBoundingBox_007D5710(&box, &c);
                    p->Release();
                }
            }
            return;
        }
    }
    else
    {
        if (st->flags & 8)
        {
            return;
        }
    }
    if (env->o->b3dc)
    {
        float d[3];
        box.a.x = 1.0f;
        box.a.y = 1.0f;
        box.a.z = 1.0f;
        box.b.x = 0.0f;
        box.b.y = 0.0f;
        box.b.z = 0.0f;
        inst->GetBox(&box);
        d[0] = box.b.x - box.a.x;
        d[1] = box.b.y - box.a.y;
        d[2] = box.b.z - box.a.z;
        if (cam->f154 * *FUN_00466660_007D5710(d, d + 3) < env->f->f184)
        {
            return;
        }
    }
    {
        unsigned n = meshes->Count();
        int i;
        Xf_007D5710 xf;
        xf.m[0][0] = 1.0f;
        xf.m[1][0] = 0.0f;
        xf.m[2][0] = 0.0f;
        xf.m[0][1] = 0.0f;
        xf.m[1][1] = 1.0f;
        xf.m[2][1] = 0.0f;
        xf.m[0][2] = 0.0f;
        xf.m[1][2] = 0.0f;
        xf.m[2][2] = 1.0f;
        xf.s = 1.0f;
        xf.t[0] = 0.0f;
        xf.t[1] = 0.0f;
        xf.t[2] = 0.0f;
        xf.b1 = 0;
        xf.b0 = 0;
        inst->GetXf(&xf);
        SetModelTransform_007D5710(&xf);
        if (hi == 0 && !(st->flags & 4))
        {
            SetModelShade_007D5710(inst, &st->c0);
        }
        else
        {
            dev->SetColor(st->c0, st->c1, st->c2);
            tinted = 1;
        }
        for (i = 0; i < n; ++i)
        {
            Mat* m = meshes->Material(i);
            void* mesh = meshes->Mesh(i);
            if (hi)
            {
                SetRenderStateHighlight_007D5710(m, st);
            }
            else
            {
                SetRenderState_007D5710(m, st);
            }
            RenderMesh_007D5710(mesh);
            if (!env->o->b17c && m->kind == 2)
            {
                SetEmulatedSecondStageRenderState_007D5710();
                RenderMesh_007D5710(mesh);
            }
        }
        if (tinted)
        {
            dev->SetColor(c0, c1, c2);
            tinted = 0;
        }
        dev->SetAlpha(1.0f);
    }
}
#pragma code_seg()
// submitted: wave13-b; model claude-opus-5-5
