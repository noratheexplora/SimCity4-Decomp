//@@block 00740AB0
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
struct P2 { float x, y; };
#pragma code_seg(".text$00740AB0")
void __cdecl ComputeRectAroundPt(P2 *o, float px, float py, float w, float h, float ang)
{
    float c = (float)cos(ang);
    float s = (float)sin(ang);
    o[0].x = w = w * -0.5f;
    h = h * -0.5f;
    o[1].y = -h;
    o[1].x = w;
    o[2].x = -w;
    o[2].y = -h;
    o[0].y = h;
    o[3].x = -w;
    o[3].y = h;
    for (int i = 0; i < 4; i++)
    {
        float ny = s * o[i].x + c * o[i].y;
        o[i].x = c * o[i].x - s * o[i].y + px;
        o[i].y = ny + py;
    }
}
#pragma code_seg()

