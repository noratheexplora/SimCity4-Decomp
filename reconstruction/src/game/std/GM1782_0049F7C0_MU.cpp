//@@block 0049F7C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_49_0049F7C0 { float x, y, z; };
struct Box_49_0049F7C0 { int flag; V3_49_0049F7C0 a; };
struct IObj_49_0049F7C0 { V4 V1 V1 virtual int f18(); V1 V1 V1 virtual void GetBox(V3_49_0049F7C0*, V3_49_0049F7C0*); V4 V4 V4 V1 V1 virtual bool GetPacked(unsigned*); };
struct Row_49_0049F7C0 { unsigned* b; unsigned* e; unsigned* c; };
struct O_49_0049F7C0 {
    V4 V4 V4 V1 V1 V1 virtual void f3c_0049F7C0(float, float, int*, int*);
    char pad[0x34];
    Row_49_0049F7C0* m38;
    unsigned FUN_0049f7c0(IObj_49_0049F7C0* o, int* px, int* py);
};
#pragma code_seg(".text$0049F7C0")
unsigned O_49_0049F7C0::FUN_0049f7c0(IObj_49_0049F7C0* o, int* px, int* py)
{
    struct { Box_49_0049F7C0 b; V3_49_0049F7C0 v2; } L;
    L.b.flag = 0;
    if (o->f18()) {
        unsigned c;
        if (o->GetPacked(&c)) {
            *px = (unsigned char)c;
            *py = (unsigned char)((unsigned short)c >> 8);
        }
        else {

            o->GetBox(&L.b.a, &L.v2);
            if (L.v2.x - L.b.a.x > 1.0f) {
                L.b.a.x += 0.1f;
                L.v2.x -= 0.1f;
            }
            f3c_0049F7C0(L.b.a.x, L.b.a.z, px, py);
        }
    }
    int x = *px;
    int y = *py;
    if (x < 0)
        x = 0;
    if (y < 0)
        y = 0;
    if (x >= 0xc0)
        x = 0xbf;
    if (y >= 0xc0)
        y = 0xbf;
    return m38[x].b[y];
}
#pragma code_seg()

















