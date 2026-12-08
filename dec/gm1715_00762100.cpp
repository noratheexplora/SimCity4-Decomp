//@@block 00762100
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
extern float DAT_00b0d800, DAT_00aa8d30, DAT_00b4d5e8;
struct V2_2100 { float x, y; };
struct Box_2100 {
    char p0[8]; float x, y, ang; float pad; float minx, miny, maxx, maxy;
    __forceinline void Add(const V2_2100& p)
    {
        if (p.x < minx) minx = p.x;
        if (p.y < miny) miny = p.y;
        if (p.x > maxx) maxx = p.x;
        if (p.y > maxy) maxy = p.y;
    }
};
#pragma code_seg(".text$00762100")
void __stdcall FUN_00762100(Box_2100* b)
{
    V2_2100 q[4];
    float h = DAT_00b0d800 * 0.5f;
    float a = b->ang + 1.5707964f;
    float dx = (float)cos(a) * h;
    float dy = (float)sin(a) * h;
    q[0].x = dx + b->x;
    q[0].y = dy + b->y;
    q[3].x = b->x - dx;
    q[3].y = b->y - dy;
    double da = b->ang;
    float cx = (float)cos(da) * DAT_00b4d5e8 + b->x;
    float cy = (float)sin(da) * DAT_00b4d5e8 + b->y;
    b->miny = 3.4028235e+38f;
    b->minx = 3.4028235e+38f;
    b->maxy = -3.4028235e+38f;
    b->maxx = -3.4028235e+38f;
    q[1].x = dx + cx;
    q[1].y = cy + dy;
    q[2].x = cx - dx;
    q[2].y = cy - dy;
    b->Add(q[0]);
    b->Add(q[1]);
    b->Add(q[2]);

    b->Add(q[3]);
}
#pragma code_seg()
