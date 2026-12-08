#include <algorithm>
extern float g995c_10;
extern float g995c_3;
extern bool g995c_flag;
struct cBoxOwner {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void GetBox(float *out);
};
struct Corner { float x; float pad[5]; };
struct G995c_Obj {
    int vt;
    cBoxOwner box;               // +0x04
    char pad08[0xa0 - 0x08];
    Corner firstCorners[3];      // +0xa0, the fourth overlaps the fields below
    char padE8[0xfc - 0xe8];
    unsigned long kind;          // +0xfc
    char pad100[4];
    unsigned char orient;        // +0x104
    char pad105[0x24c - 0x105];
    float heights[4];            // +0x24c
    float height;                // +0x25c
    Corner *Corners() { return firstCorners; }
    void Update();
};
#pragma code_seg(".text$0065AB50")
void G995c_Obj::Update()
{
    float v[3];
    box.GetBox(v);
    Corner *corners = Corners();
    switch (kind)
    {
    case 0x200:
    case 0x800:
    case 0xa00:
    case 0x1400:
    {
        long a, b, c;
        switch (orient)
        {
        case 0: case 0x81: a = 2; b = 1; c = 3; break;
        case 1: case 0x80: a = 1; b = 0; c = 2; break;
        case 2: case 0x83: a = 0; b = 1; c = 3; break;
        case 3: case 0x82: a = 3; b = 0; c = 2; break;
        }
        if (g995c_flag)
        {
            float t = (heights[c] + heights[b]) * 0.5f;
            height = std::min(heights[a], t) - g995c_3;
        }
        else
        {
            float t = (corners[c].x + corners[b].x) * 0.5f;
            height = g995c_10 + std::min(corners[a].x, t);
        }
        return;
    }
    case 0x300:
    case 0x4b00:
        break;
    default:
        height = g995c_10 + corners[0].x;
        return;
    }
    if (g995c_flag)
    {
        height = v[1] - g995c_3;
    }
    else
    {
        height = 0;
        for (int i = 0; i < 3; i++)
            height += corners[i].x;
        height = (height + corners[3].x) * 0.25f + g995c_10;
    }
}
#pragma code_seg()
// submitted: exp-e; model claude-opus-5-5
// fixes-bug: best draft has wrong switch semantics: kind 0x200 writes the default value instead of the orientation path, 0x1400 goes to the averaging path instead of the orientation path, orient 2/0x82/0x83 mapped wrong (table: 0/0x81->2,1,3; 1/0x80->1,0,2; 2/0x83->0,1,3; 3/0x82->3,0,2), default (any other kind) must write g10+corner0
// improves: 0065AB50
