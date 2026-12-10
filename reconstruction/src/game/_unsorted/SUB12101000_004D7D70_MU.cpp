//@@block 004D7D70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Msg_4d7_004D7D70 { unsigned id; int handled; int x; int y; };
struct V3_4d7_004D7D70 { float x, y, z; };
struct Box_4d7_004D7D70 { V3_4d7_004D7D70 mn, mx; };
struct Mdl_4d7_004D7D70 { V4 V4 V1 V1 virtual void GetBounds(V3_4d7_004D7D70*, V3_4d7_004D7D70*); };
struct Obj_4d7_004D7D70 { V1 V1 V1 virtual Mdl_4d7_004D7D70* GetModel(); };
struct VU_4d7_004D7D70 { void Project(V3_4d7_004D7D70*); };
extern VU_4d7_004D7D70* DAT_00b43dd8_004D7D70;
struct C_4d7_004D7D70 { int pad0; int m4; Obj_4d7_004D7D70* m8; bool Handle(Msg_4d7_004D7D70* m); };
#pragma code_seg(".text$004D7D70")
bool C_4d7_004D7D70::Handle(Msg_4d7_004D7D70* m)
{
    if (m->id == 0xbe10a20 && 3 == m4 && m8)
    {
        Box_4d7_004D7D70 bb;
        m->handled = 1;
        bb.mn.x = 1.0f; bb.mn.y = 1.0f; bb.mn.z = 1.0f;
        bb.mx.x = 0.0f; bb.mx.y = 0.0f; bb.mx.z = 0.0f;
        m8->GetModel()->GetBounds(&bb.mn, &bb.mx);
        V3_4d7_004D7D70 c;
        c.x = (bb.mx.x + bb.mn.x) * 0.5f;
        c.y = bb.mx.y;
        c.z = (bb.mx.z + bb.mn.z) * 0.5f;
        DAT_00b43dd8_004D7D70->Project(&c);
        m->x = (int)c.x;
        m->y = (int)c.y;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft initialises min/max to 1/0 but passes two other uninitialised vectors to GetBounds and reads the result from those; the original passes the initialised pair
