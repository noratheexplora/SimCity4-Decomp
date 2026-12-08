//@@block 004FC7B0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
#define G995M(T,o) (*(T*)((char*)this+(o)))
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct G995i_V3 { float x, y, z; };
struct G995i_Vec { G995i_V3* first; G995i_V3* last; G995i_V3* end; void Fill(unsigned n, const G995i_V3& v); };
G995i_V3* __cdecl G995i_506280(G995i_V3* a, G995i_V3* b, G995i_V3* c, void* d, int e);
struct G995i_Item { G995i_V3 pos; unsigned bool idx; };
struct G995i_Mgr { V4 V1 virtual int Get(const G995i_Item& k); };
extern G995i_Mgr* g995i_mgr;
extern G995i_V3 g995i_def;
struct G995i_Node { G995i_Node* next; G995i_Node* prev; G995i_Item item; };
struct G995i_X { void Apply(const G995i_Item& key, G995i_Vec* v); };
#pragma code_seg(".text$004FC7B0")
void G995i_X::Apply(const G995i_Item& key, G995i_Vec* v)
{
    unsigned idx;
    v->last = G995i_506280(v->last, v->last, v->first, &v, 0);
    int id = g995i_mgr->Get(key);
    if (id)
    {
        for (G995i_Node* n = G995M(G995i_Node*, 0xa94)->next; n != G995M(G995i_Node*, 0xa94); n = n->next)
        {
            if (id == g995i_mgr->Get(*(&n->item)))
            {
                idx = (&n->item)->idx * 2;
                if ((unsigned)(v->last - v->first) < idx)
                {
                    G995i_Vec* c_168 = *(G995i_Vec* volatile*)&v;
                    c_168->Fill(idx, g995i_def);
                }
                idx -= 2;
                G995i_V3* c_80 = *(G995i_V3* volatile*)&v->first;
                G995i_V3* e = &v->first[idx];
                if (!((float)fabs(e->x - g995i_def.x) < 0.0001f && (float)fabs(e->y - g995i_def.y) < 0.0001f && (float)fabs(e->z - g995i_def.z) < 0.0001f))
                {
                    idx++;
                }
                G995i_V3* c_242 = *(G995i_V3* volatile*)&v->first;
                c_242[idx] = (&n->item)->pos;
            }
        }
    }
}
#pragma code_seg()




