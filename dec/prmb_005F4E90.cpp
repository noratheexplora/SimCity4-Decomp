//@@block 005F4E90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct V3 { float x, y, z; __forceinline V3() {} __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {} __forceinline V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
__forceinline V3 operator+(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V3 operator-(const V3& a, const V3& b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct P3 { float x, y, z; };
struct Notif { V16 V4 V4 V4 V1 V1 V1 virtual void Notify(void* p, int f); };
extern Notif* g_b43dd0;
struct Occ {
    V16 V16 virtual bool Test(int f);
    char pad[0x64 - 4]; int* vbptr; char p2[0xa8 - 0x68]; unsigned char ba8; unsigned char ba9;
    char p3[0xd0 - 0xaa]; V3 pos; char p4[0xf8 - 0xdc]; V3 c[6];
    void Translate(V3* p);
    void SetPos(V3* p);
};
#pragma code_seg(".text$005F4E90")
void Occ::SetPos(V3* p)
{
    float nx = p->x;
    float ny = p->y;
    float nz = p->z;
    float ox = pos.x;
    float oy = pos.y;
    float dx = nx - ox;
    {
        float dy = ny - oy;
        {
            float dz;
            dz = nz - pos.z;
            c[0].x = dx + c[0].x;
            c[0].y = dy + c[0].y;
            c[0].z = dz + c[0].z;
            c[1].x = dx + c[1].x;
            c[1].y = dy + c[1].y;
            c[1].z = dz + c[1].z;
            c[2].x = dx + c[2].x;
            c[2].y = dy + c[2].y;
            c[2].z = dz + c[2].z;
            c[3].x = dx + c[3].x;
            c[3].y = dy + c[3].y;
            c[3].z = dz + c[3].z;
            c[4].x = dx + c[4].x;
            c[4].y = dy + c[4].y;
            c[4].z = dz + c[4].z;
            c[5].z = dz + c[5].z;
            c[5].x = dx + c[5].x;
        }
        pos.z = nz;
        c[5].y = dy + c[5].y;
    }
    pos.x = nx;
    pos.y = ny;
    Translate(p);
    ba9 |= 1;
    ++ba8;
    if (Test(2))
    {
        void* q = (char*)this - 0xc;
        if (q)
        {
            q = (char*)this + 0x64 + vbptr[1];
        }
        Notif* c_165 = *(Notif* volatile*)&g_b43dd0;
        Notif* c_98 = *(Notif* volatile*)&g_b43dd0;
        c_98->Notify(q, 4);
    }
}
#pragma code_seg()
