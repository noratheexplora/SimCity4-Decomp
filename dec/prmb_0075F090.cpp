//@@block 0075F090
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Rect { int x0, y0, x1, y1; };
struct Vert { float x, y, z; unsigned char b, g, r, a; char pad[0x10]; };
struct Base { float h; char pad[0x20]; };
struct Terrain { V16 V4 V4 V4 V1 V1 V1 virtual float GetWaterHeight(int idx); void PadRectangle(Rect* r, int n); bool IsWaterVertex(int idx); };
struct Pal { V16 V4 V1 virtual unsigned int GetColor(int a, int i); };
extern Pal* g_b4d4f0;
extern float g_b0d770, g_b0d76c, g_b0d788, g_b0d758;
extern unsigned char g_b0d768;
extern int g_b4c8c8;
struct Lava {
    char p0[0x14]; Terrain* terrain; char p18[0x38 - 0x18]; int width; char p3c[0x44 - 0x3c]; Vert* verts; float* heights; char p4c[0x5c - 0x4c]; Rect rect; char p6c[0x8c - 0x6c]; Base* base;
    void UpdateSteamEffects(); void AddSteamEffect(int x, int y); void PrepareForDisplay();
};
#pragma code_seg(".text$0075F090")
void Lava::PrepareForDisplay()
{
    UpdateSteamEffects();
    if (g_b4d4f0)
    {
        float range = g_b0d770 - g_b0d76c;
        unsigned char arange = 0xff - g_b0d768;
        Rect b;
        b.x0 = 0x7fffffff;
        b.y0 = 0x7fffffff;
        b.y1 = 0x80000000;
        b.x1 = 0x80000000;
        Rect r = rect;
        terrain->PadRectangle(&r, 1);
        for (int y = r.y0; y <= r.y1; y++)
        {
            int idx = width * y + r.x0;
            for (int x = r.x0; x <= r.x1; x++, idx++)
            {
                float* hp = &heights[idx];
                float* c_40 = *(float* volatile*)&hp;
                if (*c_40 > 0.0f)
                {
                    if (x < b.x0)
                    {
                        b.x0 = x;
                    }
                    if (b.y0 > y)
                    {
                        b.y0 = y;
                    }
                    if (b.x1 < x)
                    {
                        b.x1 = x;
                    }
                    if (y > b.y1)
                    {
                        b.y1 = y;
                    }
                }
                verts[idx].y = base[idx].h + *c_40;
                if (!(heights[idx] <= g_b0d788) && terrain->IsWaterVertex(idx))
                {
                    float d = terrain->GetWaterHeight(idx) - verts[idx].y;
                    if (d >= 0.0f && d < 2.0f)
                    {
                        AddSteamEffect(x, y);
                    }
                }
                int ci = (int)(g_b0d758 * heights[idx]);
                Vert* v = &verts[idx];
                if (ci < 0)
                {
                    ci = 0;
                }
                else
                {
                    if (ci > g_b4c8c8)
                    {
                        ci = g_b4c8c8;
                    }
                }
                unsigned int c = g_b4d4f0->GetColor(0, ci);
                v->b = (unsigned char)c;
                v->r = (unsigned char)(c >> 16);
                v->g = (unsigned char)(c >> 8);
                unsigned char c_11 = v->b;
                heights = &heights[idx];
                if (*heights <= 0.0f)
                {
                    Vert* c_1192 = *(Vert* volatile*)&verts;
                    c_1192[idx].a = 0;
                }
                else
                {
                    if (*heights <= g_b0d76c)
                    {
                        verts[idx].a = g_b0d768;
                    }
                    else
                    {
                        if (*heights >= g_b0d770)
                        {
                            verts[idx].a = 0xff;
                        }
                        else
                        {
                            verts[idx].a = (unsigned char)(int)((*heights - g_b0d76c) / range * arange) + g_b0d768;
                        }
                    }
                }
            }
        }
        rect = b;
    }
}
#pragma code_seg()
