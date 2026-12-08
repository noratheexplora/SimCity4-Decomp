//@@block 007CBE40
#include <math.h>
#pragma intrinsic(sqrt, sin, cos)
struct G30h_V3 { float x, y, z; };
struct G30h_Cam { void SetOrtho(float l, float r, float b, float t, float n, float f); };
extern int g30h_zoomTbl[];
extern float g30h_tiltTbl[];
float GetCityWidthFromOrthoView(float, int);
__forceinline const float& G30h_Max(const float& a, const float& b) { return (a < b) ? b : a; }
struct G30h_T {
    char p0[0xc]; G30h_Cam* cam; char p10[0xe0]; float ff0; char pf4[0x14]; int zoom; int rot10c; char p110[8];
    float rot118, tilt11c, dist120, near124, far128; int w12c, h130; float r134, r138; G30h_V3 eye;
    char p148[0x10]; float f158, f15c;
    void Update();
};
#pragma code_seg(".text$007CBE40")
void G30h_T::Update()
{
    G30h_Cam *c_107;
    int z = zoom;
    float a = (float)g30h_zoomTbl[z] * ff0;
    float cw = GetCityWidthFromOrthoView(16.0f, z);
    float r = cw / a;
    r134 = r;
    r138 = a / cw;
    float rot = ((float)rot10c + 1.0f) * 1.5707964f + rot118;
    float tilt = g30h_tiltTbl[z];
    float mx = G30h_Max(4096.0f, f158);
    tilt11c = tilt;
    float mz = G30h_Max(4096.0f, f15c);
    float d = dist120 / cos(tilt);
    float nr = (float)((d - sqrt(mz * mz + mx * mx) / cos(tilt)) * 0.95);
    near124 = nr;
    float fr = (float)(d * 1.5);
    far128 = fr;
    {
        float hw = (float)((float)w12c * r * 0.5);
        c_107 = cam;
        G30h_Cam* c_46 = c_107;
        G30h_Cam* c_14 = c_46;
        float a_51 = -((float)((float)h130 * r * 0.5));
        float a_137 = -hw;
        c_14->SetOrtho(a_137, hw, a_51, ((float)((float)h130 * r * 0.5)), nr, fr);
    }
    G30h_V3 e;
    e.x = (float)(cos(rot) * dist120);
    e.y = (float)(sin(tilt) * d);
    e.z = (float)(sin(rot) * dist120);
    *(int*)&eye.z = *(int*)&e.z;
    eye.x = e.x;
    eye.y = e.y;
}
#pragma code_seg()
