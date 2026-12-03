//@@block 00544F30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V3_J_00544F30 { float x, y, z; };
struct Occ_J_00544F30 {
    V4 V1 V1 V1 virtual void GetPos(V3_J_00544F30* p); virtual void GetPos2(V3_J_00544F30* p);
    V16 V4 V1 V1 virtual char HasFlag(int f);
    char HandleCrowd(V3_J_00544F30* p, int ev);
};
struct Node_J_00544F30 { Node_J_00544F30* next; Node_J_00544F30* prev; Occ_J_00544F30* val; };
struct Msg_J_00544F30 {
    V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(unsigned id);
    V4 V1 virtual void SetA(int a); V4 virtual void SetB(int b); V16 virtual void SetObj(void* o);
    Msg_J_00544F30* Ctor();
};
struct Disp_J_00544F30 { V4 virtual char Send(Msg_J_00544F30* m, int f); };
extern Disp_J_00544F30* DAT_00b43ccc_00544F30;
extern float DAT_00b228dc_00544F30;
void* __cdecl FUN_009133da_00544F30(unsigned n);
struct Mgr_J_00544F30 { char pad[0x44]; Node_J_00544F30* head; char F(Occ_J_00544F30* o, int ev, unsigned r); };
#pragma code_seg(".text$00544F30")
char Mgr_J_00544F30::F(Occ_J_00544F30* o, int ev, unsigned r)
{
    V3_J_00544F30 w;
    V3_J_00544F30 v;
    v.x = DAT_00b228dc_00544F30;
    v.y = DAT_00b228dc_00544F30;
    int count = 0;
    v.z = DAT_00b228dc_00544F30;
    w.x = DAT_00b228dc_00544F30;
    w.y = DAT_00b228dc_00544F30;
    w.z = DAT_00b228dc_00544F30;
    o->GetPos2(&v);
    for (Node_J_00544F30* n = head->next; n != head;)
    {
        Node_J_00544F30* c = n;
        n = n->next;
        Occ_J_00544F30* other = c->val;
        other->GetPos(&w);
        float dx = w.x - v.x, dy = w.y - v.y, dz = w.z - v.z;
        w.x = dx;
        w.y = dy;
        w.z = dz;
        if ((float)sqrt(dz * dz + dy * dy + dx * dx) < (float)r && !other->HasFlag(0x4000) && other->HandleCrowd(&v, ev))
        {
            count++;
        }
    }
    void* mem = FUN_009133da_00544F30(0x2c);
    Msg_J_00544F30* m;
    if (mem)
    {
        m = ((Msg_J_00544F30*)mem)->Ctor();
    }
    else
    {
        m = 0;
    }
    m->AddRef();
    m->SetType(0xa9e3b6e3);
    m->SetObj(o);
    m->SetA(ev);
    m->SetB(count);
    DAT_00b43ccc_00544F30->Send(m, 0);
    m->Release();
    return 1;
}
#pragma code_seg()
