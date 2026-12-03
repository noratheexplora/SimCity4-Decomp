//@@block 007C3C60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct In2_7c3 { char pad[0x31c]; char b31c; };
struct In1_7c3 { char pad[0xc]; In2_7c3* mc; };
struct Cam_7c3 { void SetSubview(float, float, float, float); };
struct R_7c3 { V64 V4 V4 V1 V1 virtual void SetViewport(int, int, int, int); };
extern R_7c3* DAT_00b4e1ec;
struct D_7c3 {
    char pad[0x48]; In1_7c3* m48; char pad2[0x6c - 0x4c]; int m6c;
    char pad3[0x88 - 0x70]; Cam_7c3* m88; char pad4[0xd8 - 0x8c]; Cam_7c3* md8; int mdc;
    void SetClipRect(const int* r);
};
#pragma code_seg(".text$007C3C60")
void D_7c3::SetClipRect(const int* r)
{
    if (m48->mc->b31c) {
        int l = r[0];
        int t = r[1];
        int rr = r[2];
        int b = r[3];
        int y = m6c - b;
        int h = b - t;
        int w = rr - l;
        DAT_00b4e1ec->SetViewport(l, y, w, h);
        float fh = (float)(unsigned)h;
        float fw = (float)(unsigned)w;
        float fy = (float)(unsigned)y;
        float fl = (float)(unsigned)l;
        m88->SetSubview(fl, fy, fw, fh);
        md8->SetSubview(fl, fy, fw, fh);
        mdc = 0;
    }
}
#pragma code_seg()




