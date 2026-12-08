// NM 007D4A80: orig 244 B, ours 244 B; real std::vector<G_Prim> for the prim list; draft 18 -> 4 sbs lines; remains: scratch reg edx/ecx for base=*idx and eax/edx for prims load in idx loop
//@@block 007D4A80
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct G_Dev { V1 V1 V1 virtual void Draw(int, int, int); virtual void DrawIdx(int, int, int, int); virtual void SetVB(int, int, int); };
struct G_VB { int a; unsigned short pad; unsigned short count; int c; };
struct G_Prim { int a, b, c; };
struct G_PV { int pad; std::vector<G_Prim> v; };
struct G_Mesh { G_VB* vb; int* idx; G_PV* prims; };
struct G_Ctx { char pad[0x30]; G_Dev* dev; char pad2[0x1fc - 0x34]; int base; void RenderMesh(G_Mesh* m); };
#pragma code_seg(".text$007D4A80")
void G_Ctx::RenderMesh(G_Mesh* m)
{
    G_VB* vb = m->vb;
    if (vb && vb->count > 0)
    {
        dev->SetVB(vb->a, 0, vb->c);
        unsigned n = m->prims->v.size();
        if (m->idx)
        {
            base = *m->idx;
            for (unsigned i = 0; i < n; i++)
            {
                G_Prim& p = m->prims->v[i];
                dev->DrawIdx(p.a, p.c, 3, base + p.b * 2);
            }
        }
        else
        {
            for (unsigned i = 0; i < n; i++)
            {
                G_Prim& p = m->prims->v[i];
                dev->Draw(p.a, p.b, p.c);
            }
        }
    }
}
#pragma code_seg()
