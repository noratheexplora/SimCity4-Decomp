//@@block 00643830
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G35G_V3 { float x, y, z; };
struct G35G_UV { float u, v; };
struct G35G_N { V16 V4 V4 V4 V1 V1 V1 virtual void AddQuad(G35G_V3* q, G35G_UV* uv, const char* name, void* x); };
extern char g35g_bb[];
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00643830")
void G35G_AddNetworkSideLip(G35G_N* n, const G35G_V3* a, const G35G_V3* b)
{
    G35G_V3 q[4];
    G35G_UV uv[4];
    G35G_V3* c_269 = q;
    c_269[0].x = a->x;
    G35G_V3* c_239 = c_269;
    c_239[0].y = a->y + 1.5;
    c_239[2].x = a->x;
    *W_addr(c_269[1].y) = b->y + 1.5f;
    c_239[0].z = a->z;
    c_239[2].z = a->z;
    c_239[1].x = b->x;
    c_239[1].z = b->z;
    c_239[2].y = a->y - 3.0f;
    c_239[3] = *b;
    uv[1].v = 0.0f;
    c_239[3].y -= 3.0f;
    if (a->x == b->x)
    {
        uv[0].u = c_239[0].z * 0.0625f;
        G35G_V3* c_1113 = *(G35G_V3* volatile*)&c_239;
        uv[1].u = c_1113[1].z * 0.0625f;
        uv[2].u = c_1113[2].z * 0.0625f;
        uv[3].u = c_1113[3].z * 0.0625f;
        uv[0].v = 0.0f;
        int a_25 = uv[3].v;
        *W_addr(a_25) = 1.0f;
    }
    else
    {
        uv[0].u = c_239[0].x * 0.0625f;
        uv[2].u = c_239[2].x * 0.0625f;
        uv[1].u = c_239[1].x * 0.0625f;
        uv[3].u = c_239[3].x * 0.0625f;
        uv[0].v = 0.0f;
        int a_25 = uv[3].v;
        *W_addr(a_25) = 1.0f;
    }
    n->AddQuad(c_239, uv, "lip_side", g35g_bb);
    G35G_N* c_9 = n;
    n->AddQuad(c_239, uv, "lip_top", g35g_bb);
    c_9->AddQuad(c_239, uv, "lip_bot", g35g_bb);
    n->AddQuad(c_239, uv, "lip_end", g35g_bb);
    uv[2].v = 1.0f;
}
#pragma code_seg()
