//@@block 00568C10
#include <math.h>
extern float DAT_00b22a80;
extern float DAT_00b0a158;
struct V227_00568C10 { float x, y, z; V227_00568C10() { x = DAT_00b22a80; y = DAT_00b22a80; z = DAT_00b22a80; } };
struct W227_00568C10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void GetPos(V227_00568C10* p);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual float Dist();
};
struct N227_00568C10 { N227_00568C10* next; N227_00568C10* prev; W227_00568C10* w; };
struct M227_00568C10 {
    char pad[0x44]; N227_00568C10* head;
    W227_00568C10* Look(V227_00568C10 pos, W227_00568C10* skip);
};
inline W227_00568C10* Conv227_00568C10(W227_00568C10* p) { if (p) return p; return 0; }
#pragma code_seg(".text$00568C10")
W227_00568C10* M227_00568C10::Look(V227_00568C10 pos, W227_00568C10* skip)
{
    for (N227_00568C10* n = head->next; n != head; n = n->next) {
        W227_00568C10* w = Conv227_00568C10(n->w);
        {
            V227_00568C10 v;
            if (w != 0 && w != skip) {
                w->GetPos(&v);
                float dx = pos.x - v.x;
                float dy = pos.y - v.y;
                float dz = pos.z - v.z;
                float d = (float)sqrt(dx*dx + dy*dy + dz*dz);
                if (d < w->Dist() * DAT_00b0a158) return w;
            }
        }
    }
    return 0;
}
#pragma code_seg()


