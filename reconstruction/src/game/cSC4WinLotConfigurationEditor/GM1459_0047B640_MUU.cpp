//@@block 0047B640
struct K3Lot_0047B640_0047B640 { char pad[0x20]; unsigned char w, h; };
struct K3Box_0047B640_0047B640 { char pad[0x10]; float x0, z0, x1, z1; };
struct K3Ed_0047B640_0047B640 { char pad[0x190]; K3Lot_0047B640_0047B640 *lot; int IsWithin(K3Box_0047B640_0047B640 *b, char alt); };
#pragma code_seg(".text$0047B640")
int K3Ed_0047B640_0047B640::IsWithin(K3Box_0047B640_0047B640 *b, char alt)
{
    struct { float x0, z0, x1, z1; } r;
    r.x0 = 0.0f;
    r.z0 = 0.0f;
    r.x1 = (float)(lot->w << 4);
    r.z1 = (float)(lot->h << 4);
    float v;
    if (alt)
    {
        if (!(b->x1 >= r.x0 && b->z1 >= r.z0 && b->x0 <= r.x1))
        {
            return 0;
        }
        v = b->z0;
    }
    else
    {
        if (!(b->x0 >= r.x0 && b->z0 >= r.z0 && b->x1 <= r.x1))
        {
            return 0;
        }
        v = b->z1;
    }
    int r_419;
    if (v <= r.z1)
    {
        r_419 = 1;
    }
    else
    {
        r_419 = 0;
    }
    return r_419;
}
#pragma code_seg()





















