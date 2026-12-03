//@@block 00581D80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint; typedef unsigned char uchar;
template <class T> struct W_prmw_00581D80 { T v; W_prmw_00581D80() {} W_prmw_00581D80(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00581D80 &operator=(T x) { v = x; return *this; } };
struct Params_00581D80 { char p[0xc]; uint b0 : 1; uint b1 : 1; uint b2 : 1; uint b3 : 1; bool B0() const { return b0; } bool B1() const { return b1; } bool B2() const { return b2; } bool B3() const { return b3; } uchar z; uchar rot; char p12[2]; float f14; };
struct Cam_00581D80 { char p[0x108]; int zoom; bool SetZoom(float); short SetRotation(int); bool SetViewTargetPosition(void*); };
struct IRend_00581D80 { V16 virtual Cam_00581D80* GetCam(); };
struct Inner_00581D80 { char p[0x4bc]; bool b4bc; };
struct G44_00581D80 { char p[0xc]; Inner_00581D80* m0c; };
struct IMsg_00581D80 { V4 V1 virtual void Reg(void*, uint); };
extern G44_00581D80* DAT_00b43cc4_00581D80;
extern IRend_00581D80* DAT_00b43dd0_00581D80;
extern IMsg_00581D80* DAT_00b43ccc_00581D80;
struct CamEffect_00581D80 {
    void* vt; char m04[0xc]; Params_00581D80* m10; float m14[3]; bool m20, m21, m22, m23;
    void Start(int);
};
#pragma code_seg(".text$00581D80")
void CamEffect_00581D80::Start(int)
{
    IRend_00581D80 *c_6;
    int z;
    uchar c_13;
    uchar c_177;
    Cam_00581D80 *cam;
    if (m20 != 0)
    {
        return;
    }
    {
        c_6 = DAT_00b43dd0_00581D80;
        {
            cam = c_6->GetCam();
            if (m10->B0() && ((DAT_00b43cc4_00581D80 != 0) && (DAT_00b43cc4_00581D80->m0c->b4bc)))
            {
                uchar c_189 = m10->z;
                c_13 = c_189;
                c_177 = c_13;
                z = c_177;
                if ((float)cam->zoom < (float)(z - 1))
                {
                    float a_223 = (float)z;
                    cam->SetZoom(a_223);
                }
            }
            if (m10->B1())
            {
                if (((DAT_00b43cc4_00581D80 && DAT_00b43cc4_00581D80->m0c->b4bc)))
                {
                    int a_210 = m10->rot;
                    cam->SetRotation(a_210);
                }
            }
            if (m10->B2())
            {
                m21 = true;
                cam->SetViewTargetPosition(m14);
                m21 = false;
            }
        }
    }
    if (m10->B3() || m10->f14 > 0.0f)
    {
        DAT_00b43ccc_00581D80->Reg(m04, 0xa6b79611);
        m23 = true;
        m22 = m10->B3();
        m20 = true;
    }
    else
    {
        m20 = true;
        m22 = false;
        m23 = false;
    }
}
#pragma code_seg()
