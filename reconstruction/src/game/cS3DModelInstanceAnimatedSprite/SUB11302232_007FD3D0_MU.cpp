//@@block 007FD3D0
extern "C" double __fastcall fabs(double);
extern "C" int __fastcall abs(int);
#pragma intrinsic(fabs, abs)
#define FL_007FD3D0(p,o) (*(float*)((char*)(p)+(o)))
struct Info_D_007FD3D0 { unsigned char page, shift, u, v; signed char sx, sy, ox, oy; };
struct Out_D_007FD3D0 { unsigned page; float w, h, ox, oy; };
struct Spr_D_007FD3D0 { char p0[0xaf]; float sc[16]; void GetTextureData(int idx, int frame, int unused, Info_D_007FD3D0* info, Out_D_007FD3D0* out); };
#pragma code_seg(".text$007FD3D0")
void Spr_D_007FD3D0::GetTextureData(int idx, int frame, int, Info_D_007FD3D0* info, Out_D_007FD3D0* out)
{
    float f = sc[idx];
    int size = 1 << info->shift;
    int sx = abs(info->sx);
    int sy = abs(info->sy);
    bool flipX = info->sx < 0;
    bool flipY = info->sy < 0;
    unsigned maxX = size - sx;
    int u = info->u;
    float inv = 1.0f / (float)size;
    int maxY = size - sy;
    int v = info->v;
    unsigned page = info->page;
    out->page = page;
    if (frame != 0)
    {
        unsigned off = sx * frame;
        int step;
        if (off + u > maxX)
        {
            off -= ((size - u) / sx) * sx;
            v += sy;
            if (v > maxY)
            {
                v = 0;
                out->page = page + 1;
            }
            step = (size / sx) * sx;
            u = 0;
        }
        while (off > maxX)
        {
            v += sy;
            off -= step;
            if (v > maxY)
            {
                out->page++;
                v = 0;
            }
        }
        u += off;
    }
    if (flipX)
    {
        FL_007FD3D0(this, 0x104) = FL_007FD3D0(this, 0xec) = (float)(u + sx) * inv;
        FL_007FD3D0(this, 0x134) = FL_007FD3D0(this, 0x11c) = (float)u * inv;
    }
    else
    {
        FL_007FD3D0(this, 0x104) = FL_007FD3D0(this, 0xec) = (float)u * inv;
        FL_007FD3D0(this, 0x134) = FL_007FD3D0(this, 0x11c) = (float)(u + sx) * inv;
    }
    float t;
    if (flipY)
    {
        t = (float)(v + sy) * inv;
        FL_007FD3D0(this, 0xf0) = t;
        FL_007FD3D0(this, 0x120) = FL_007FD3D0(this, 0x108) = (float)v * inv;
        FL_007FD3D0(this, 0x138) = t;
    }
    else
    {
        t = (float)v * inv;
        FL_007FD3D0(this, 0xf0) = t;
        FL_007FD3D0(this, 0x120) = FL_007FD3D0(this, 0x108) = (float)(v + sy) * inv;
        FL_007FD3D0(this, 0x138) = t;
    }
    float fw = (float)sx;
    out->w = fw;
    float fh = (float)sy;
    out->h = fh;
    out->ox = (float)info->ox;
    out->oy = (float)info->oy;
    if (!(0.0001f > (float)fabs(f - 1.0f)))
    {
        out->w = fw * f;
        out->h = fh * f;
        out->ox *= f;
        out->oy *= f;
    }
}
#pragma code_seg()
// submitted: wave6-c; model claude-opus-5-5
