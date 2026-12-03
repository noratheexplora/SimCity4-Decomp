//@@block 004E8720
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_4E8 { float x, y, z; };
struct Occ4E8 { V4 V1 V1 virtual void *Props(); V1 virtual void Pos(V3_4E8 *); };
struct Msg4E8 { V4 V4 V1 V1 V1 virtual void Send(unsigned, int, int, int, int); };
extern float DAT_00b21974;
char __cdecl FUN_005fd480(void *, unsigned, int *);
struct C4E8 { char pad[0x20]; Msg4E8 *m; void F(Occ4E8 *o, char flag); };
#pragma code_seg(".text$004E8720")
void C4E8::F(Occ4E8 *o, char flag)
{
    if (!o || !m)
    {
        return;
    }
    void *pr = o->Props();
    if (!pr)
    {
        return;
    }
    int v = 0;
    if (!FUN_005fd480(pr, 0x6a36afac, &v))
    {
        return;
    }
    if (!flag)
    {
        m->Send(0x6a451908, v + (int)o, 0, 0, 0);
        return;
    }
    V3_4E8 pos;
    pos.x = DAT_00b21974;
    pos.y = DAT_00b21974;
    pos.z = DAT_00b21974;
    o->Pos(&pos);
    m->Send(0xea451903, v, v + (int)o, 1, 0);
    m->Send(0xca45190f, v + (int)o, (int)pos.x, (int)pos.y, (int)pos.z);
}
#pragma code_seg()
