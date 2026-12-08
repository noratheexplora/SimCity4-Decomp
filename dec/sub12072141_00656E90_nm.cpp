//@@block 00656E90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Vec3 { float x, y, z; };
struct Col4 { float r, g, b, a; };
struct Vtx { float x, y, z; char rest[12]; };
struct VtxVec { Vtx* begin; Vtx* end; int cap; };
struct Mat44 { float m[16]; };
struct Material { char p0[4]; unsigned char flags; char p1[4]; unsigned char a; unsigned char b; };
struct Mesh;
struct MeshSet {
  V1 V1 virtual void Release(); virtual unsigned int Count(); virtual Mesh* GetMesh(unsigned int i); V1
  virtual Material* GetMaterial(unsigned int i);
};
struct ModelX { V4 V4 V4 V1 V1 V1 virtual void GetColor(Col4* c); };
struct DrawCtx {
  char pad[4]; int pass;
  void ResetModelViewTransform();
  void SetRenderState(void* s);
  void DrawPrims(int prim, int fvf, int n, void* p);
  unsigned char SetTexture(int id, int stage);
  int SetTexWrapModes(int u, int v, int s);
  void SetTexFiltering(int a, int b, int s);
  void SetSelfLitShade(void* c);
  void SetShade(void* c);
  void ResetShade();
  void SetModelTransform(Mat44* m);
  void SetModelShade(ModelX* m, int k);
  void SetMaterialState(Material* m, Col4* c);
  void RenderMesh(Mesh* m);
};
struct Lighting { V16 V4 V1 V1 V1 virtual void Shade(Col4* out, Vec3* n); };
struct LightMgr { V4 V4 V1 virtual Lighting* Get(); };
extern LightMgr* DAT_00b43dd0;
extern int DAT_00b4683c;
extern char DAT_00b46854[];
extern char DAT_00b46864[];
extern Vec3 DAT_00b0cfb0[];
void GetNormalToTriangle(Vec3* a, Vec3* b, Vec3* c, Vec3* n);
void GetMeshSet(MeshSet** out, ModelX* m, unsigned int iid, int k);
struct Cfg { char p[0x29]; char strip; };
struct cSC4UndergroundConnectionOccupant {
  unsigned CreateGeometry();
  int Draw(DrawCtx* dc, char flag);
};
#define F(T, o) (*(T*)((char*)this - (o)))
#pragma code_seg(".text$00656E90")
int cSC4UndergroundConnectionOccupant::Draw(DrawCtx* dc, char flag)
{
    if (F(char, 0xd0))
    {
        ((cSC4UndergroundConnectionOccupant*)((char*)this - 0x24c))->CreateGeometry();
    }
    if (flag)
    {
        if (F(Vtx*, 0x1a0) != F(Vtx*, 0x19c))
        {
            dc->ResetModelViewTransform();
            dc->SetRenderState(DAT_00b46864);
            dc->DrawPrims(1, 10, F(Vtx*, 0x19c) - F(Vtx*, 0x1a0), F(Vtx*, 0x1a0));
        }
        return 1;
    }
    if (0 == dc->pass)
    {
        if (F(int**, 0x1b0))
        {
            if (F(Vtx*, 0x1ac) != F(Vtx*, 0x1a8))
            {
                int id = **F(int**, 0x1b0);
                dc->ResetModelViewTransform();
                dc->SetRenderState(DAT_00b46854);
                dc->SetTexture(id, 0);
                dc->SetTexWrapModes(2, 2, 0);
                dc->SetTexFiltering(1, 1, 0);
                dc->DrawPrims(6, 10, F(Vtx*, 0x1a8) - F(Vtx*, 0x1ac), F(Vtx*, 0x1ac));
            }
        }
        if (F(int**, 0x1e8) && F(unsigned int, 0x1e4))
        {
            int id = **F(int**, 0x1e8);
            dc->ResetModelViewTransform();
            DrawCtx* c_156 = dc;
            c_156->SetRenderState(DAT_00b46854);
            c_156->SetTexture(id, 0);
            c_156->SetTexWrapModes(2, 2, 0);
            c_156->SetTexFiltering(1, 1, 0);
            {
                unsigned int i;
                for (i = 0; i < F(unsigned int, 0x1e4); i++)
                {
                    VtxVec* v = &(&F(VtxVec, 0x1e0))[i];
                    Vtx* b = v->begin;
                    int n = v->end - b;
                    if (n)
                    {
                        c_156->DrawPrims(6, 10, n, b);
                    }
                }
            }
        }
        return 2;
    }
    if (dc->pass == 1)
    {
        dc->SetSelfLitShade(&DAT_00b0cfb0[F(int, 0xd4)]);
        if (F(int**, 0x194) && F(Vtx*, 0x190) != F(Vtx*, 0x18c))
        {
            int id = **F(int**, 0x194);
            dc->ResetModelViewTransform();
            dc->SetRenderState(DAT_00b46854);
            dc->SetTexture(id, 0);
            dc->SetTexWrapModes(3, 3, 0);
            dc->SetTexFiltering(1, 1, 0);
            if (F(Cfg*, 0x10)->strip)
            {
                unsigned int i;
                for (i = 0; i < (unsigned int)((F(Vtx*, 0x18c) - F(Vtx*, 0x190)) - 2); i += 2)
                {
                    Vec3 n;
                    Vec3 v[3];
                    Col4 c;
                    *(int*)&n.x = DAT_00b4683c;
                    *(int*)&n.z = DAT_00b4683c;
                    Vtx* b = F(Vtx*, 0x190);
                    *(int*)&n.y = DAT_00b4683c;
                    v[0].x = b[i].x;
                    v[0].y = b[i].y;
                    v[0].z = b[i].z;
                    v[1].x = b[i + 1].x;
                    v[1].y = b[i + 1].y;
                    v[1].z = b[i + 1].z;
                    v[2].x = b[i + 2].x;
                    v[2].y = b[i + 2].y;
                    v[2].z = b[i + 2].z;
                    Vec3 n_s1;
                    GetNormalToTriangle(&v[0], &v[1], &v[2], &n_s1);
                    float inv = (float)(1.0f / (float)sqrt(n_s1.z * n_s1.z + n_s1.y * n_s1.y + n_s1.x * n_s1.x));
                    n_s1.x = n_s1.x * inv;
                    n_s1.y = n_s1.y * inv;
                    n_s1.z = n_s1.z * inv;
                    DAT_00b43dd0->Get()->Shade(&c, &n_s1);
                    dc->SetShade(&c);
                    dc->DrawPrims(1, 10, 4, &F(Vtx*, 0x190)[i]);
                }
                dc->ResetShade();
            }
            else
            {
                int n = F(Vtx*, 0x18c) - F(Vtx*, 0x190);
                if (n)
                {
                    dc->DrawPrims(1, 10, n, F(Vtx*, 0x190));
                }
            }
        }
        if (F(ModelX*, 0xf4))
        {
            Col4 c;
            float x = F(float, 0x1c);
            float y = F(float, 0xdc);
            Mat44* m = &F(Mat44, 0x17c);
            m->m[3] = x;
            {
                 int vz = F(int, 0x14);
                *(int*)&m->m[11] = vz;
            }
            m->m[7] = y;
            m->m[15] = 1.0f;
            dc->SetModelTransform(m);
            F(ModelX*, 0xf4)->GetColor(&c);
            MeshSet* tmp;
            MeshSet* s = tmp;
            MeshSet *tmp_s2;
            GetMeshSet(&tmp_s2, F(ModelX*, 0xf4), 0x26a68448, 0);
            if (s)
            {
                unsigned int cnt = s->Count();
                {
                    unsigned int i;
                    i = 0;
                    while (i < cnt)
                    {
                        Material* mat = s->GetMaterial(i);
                        Mesh* mesh = s->GetMesh(i);
                        mat->flags |= 0x10;
                        mat->a = 4;
                        mat->b = 5;
                        dc->SetModelShade(F(ModelX*, 0xf4), 0);
                        dc->SetMaterialState(mat, &c);
                        dc->RenderMesh(mesh);
                        dc->ResetShade();
                        i++;
                    }
                }
                s->Release();
            }
        }
        if (F(ModelX*, 0xf0))
        {
            Col4 c;
            float x = F(float, 0x1c);
            float y = F(float, 0xd8);
             int vz = F(int, 0x14);
            Mat44* m = &F(Mat44, 0x17c);
            m->m[3] = x;
            int c_98 = vz;
            *(int*)&m->m[11] = c_98;
            m->m[7] = y;
            m->m[15] = 1.0f;
            dc->SetModelTransform(m);
            F(ModelX*, 0xf0)->GetColor((&c));
            MeshSet* tmp;
            MeshSet* s = tmp;
            {
                MeshSet *tmp_s1;
                GetMeshSet(&tmp_s1, F(ModelX*, 0xf0), 0x26a68448, 0);
            }
            if (s != 0)
            {
                unsigned int cnt = s->Count();
                unsigned int i;
                for (i = 0; i < cnt; i++)
                {
                    Material* mat = s->GetMaterial(i);
                    Mesh* mesh = s->GetMesh(i);
                    mat->flags |= 0x10;
                    mat->a = 4;
                    mat->b = 5;
                    dc->SetModelShade(F(ModelX*, 0xf0), 0);
                    dc->SetMaterialState(mat, &c);
                    dc->RenderMesh(mesh);
                    dc->ResetShade();
                }
                s->Release();
            }
        }
        dc->ResetShade();
    }
    F(char, 0xd0) = 0;
    return 1;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00656E90
// cleaner: volatile removed (automatic)
