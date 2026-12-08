//@@block 004D7D70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Msg_4d7 { unsigned id; int handled; int x; int y; };
struct V3_4d7 { float x, y, z; };
struct Mdl_4d7 { V4 V4 V1 V1 virtual void GetBounds(V3_4d7*, V3_4d7*); };
struct Obj_4d7 { V1 V1 V1 virtual Mdl_4d7* GetModel(); };
struct VU_4d7 { void Project(V3_4d7*); };
extern VU_4d7* DAT_00b43dd8;
struct C_4d7 { int pad0; int m4; Obj_4d7* m8; bool Handle(Msg_4d7* m); };
#pragma code_seg(".text$004D7D70")
bool C_4d7::Handle(Msg_4d7* m)
{
    if (m->id == 0xbe10a20 && 3 == m4 && m8)
    {
        V3_4d7 mn;
        m->handled = 1;
        mn.x = 1.0f;
        mn.y = 1.0f;
        mn.z = 1.0f;
        V3_4d7 mx;
        mx.y = 0.0f;
        mx.x = 0.0f;
        mx.z = 0.0f;
        V3_4d7 mx_s1;
        V3_4d7 mn_s1;
        m8->GetModel()->GetBounds(&mn_s1, &mx_s1);
        V3_4d7 c;
        c.x = (mx_s1.x + mn_s1.x) * 0.5f;
        *(int*)&c.y = *(int*)&mx_s1.y;
        c.z = (mx_s1.z + mn_s1.z) * 0.5f;
        DAT_00b43dd8->Project(&c);
        m->x = (int)c.x;
        m->y = (int)c.y;
    }
    return false;
}
#pragma code_seg()
