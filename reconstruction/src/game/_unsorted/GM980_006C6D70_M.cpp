//@@block 006C6D70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32;
void Free_6C6D(void*);
struct V3_6C6D { float x, y, z; };
extern float g_b49aec_6C6D;
struct Ent_6C6D { char pad[0x24]; u32 m24; char pad2[0xc]; };
struct EntVec_6C6D { Ent_6C6D* b; };
struct IY_6C6D { V16 V4 V1 V1 V1 virtual EntVec_6C6D* Ents(); };
struct IOcc_6C6D { V4 V4 V1 virtual IY_6C6D* GetY(); };
struct VecU_6C6D { u32* b; u32* e; u32* c; __forceinline VecU_6C6D() { b = 0; e = 0; c = 0; } __forceinline ~VecU_6C6D() { if (b) Free_6C6D(b); } };
struct IL_6C6D { V16 V4 V4 V1 V1 V1 virtual void List(Ent_6C6D*, VecU_6C6D*); };
struct IZ_6C6D { V16 V4 V4 V4 virtual void Set(u32); };
struct IF_6C6D { V16 V4 V4 V1 V1 virtual IZ_6C6D* Make(u32, V3_6C6D*, u32); };
struct Rand_6C6D { u32 Uniform(u32); };
extern Rand_6C6D g_rand_6C6D;
extern IL_6C6D* g_b43d18_6C6D;
struct C_6C6D { V16 V16 V4 V1 V1 V1 virtual void Place(IOcc_6C6D*, IY_6C6D*, Ent_6C6D*, V3_6C6D*, u32*);
  char pad[0x2c]; IF_6C6D* m30;
  IZ_6C6D* Fn(IOcc_6C6D* o, int idx); };
#pragma code_seg(".text$006C6D70")
IZ_6C6D* C_6C6D::Fn(IOcc_6C6D* o, int idx)
{
    if (!o) return 0;
    IY_6C6D* y = o->GetY();
    if (!y) return 0;
    Ent_6C6D* e = &y->Ents()->b[idx];
    V3_6C6D p;
    p.x = g_b49aec_6C6D; p.y = g_b49aec_6C6D; p.z = g_b49aec_6C6D;
    u32 out;
    Place(o, y, e, &p, &out);
    VecU_6C6D v;
    g_b43d18_6C6D->List(e, &v);
    if (v.b != v.e) {
        u32 k = v.b[g_rand_6C6D.Uniform(v.e - v.b)];
        if (k) {
            IZ_6C6D* z = m30->Make(k, &p, out);
            if (z) { z->Set(e->m24); return z; }
        }
    }
    return 0;
}
#pragma code_seg()



