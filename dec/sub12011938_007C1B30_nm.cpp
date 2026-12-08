struct G26k_V3 { float x, y, z; };
struct G26k_View { void Project(G26k_V3*); };
struct G26k_T {
    char p0[0x114]; G26k_View* view; char p118[0xc]; float h; char p128[0x140]; float ox[4]; float oy[4];
    void Rect(const G26k_V3* a, const G26k_V3* b, float* r, int dir);
};
#pragma code_seg(".text$007C1B30")
void G26k_T::Rect(const G26k_V3* a, const G26k_V3* b, float* r, int dir)
{
    G26k_V3 p;
    G26k_V3 q;
    switch (dir)
    {
    case 1:
    {
        float d = b->x - a->x;
        float k1 = 0.3535534f * d;
        float k2 = d * 0.1464466f;
        p.x = b->x - k2;
        p.z = a->z - k1;
        q.x = k2 + a->x;
        q.z = k1 + b->z;
        q.y = a->y;
        p.y = b->y;
        break;
    }
    case 3:
    {
        p.y = b->y;
        float d = b->x - a->x;
        float k1 = 0.3535534f * d;
        float k2 = d * 0.1464466f;
        p.x = k2 + a->x;
        p.z = k1 + b->z;
        q.x = b->x - k2;
        q.z = a->z - k1;
        q.y = a->y;
        break;
    }
    case 2:
    {
        float d = b->z - a->z;
        float k1 = 0.3535534f * d;
        float k2 = d * 0.1464466f;
        p.y = b->y;
        p.x = k1 + b->x;
        p.z = b->z - k2;
        q.x = a->x - k1;
        q.z = k2 + a->z;
        q.y = a->y;
        break;
    }
    default:
    {
        float d = b->z - a->z;
        p.y = b->y;
        float k1 = 0.3535534f * d;
        float k2 = d * 0.1464466f;
        p.x = a->x - k1;
        p.z = k2 + a->z;
        q.x = k1 + b->x;
        q.y = a->y;
        q.z = b->z - k2;
        break;
    }
    }
    view->Project(&p);
    p.x = p.x + ox[dir];
    p.y = -p.y;
    p.y += oy[dir];
    view->Project(&q);
    q.x = q.x + ox[dir];
    q.y = -q.y;
    q.y += oy[dir];
    float x0 = p.x - 2.0f;
    r[0] = x0;
    float y0 = p.y - 2.0f;
    r[1] = y0;
    float x1 = q.x + 2.0f;
    r[2] = x1;
    float y1 = q.y + 2.0f;
    r[3] = y1;
    if (!(x0 > 0.5f))
        r[0] = 0.5f;
    if (!(y0 > 0.5f))
        r[1] = 0.5f;
    if (!(x1 < h - 0.5f))
        r[2] = h - 0.5f;
    if (!(y1 < h - 0.5f))
        r[3] = h - 0.5f;
    if (!(r[0] < r[2]))
        r[0] = r[2] - 0.1f;
    if (!(r[1] < r[3]))
        r[1] = r[3] - 0.1f;
    if (r[2] - r[0] > h * 0.5f)
        r[2] = r[0] + 1.0f;
    if (r[3] - r[1] > h * 0.5f)
        r[3] = 1.0f + r[1];
}
#pragma code_seg()
// submitted: wave8-d; model claude-opus-5-5
// improves: 007C1B30
// cleaner: drops the W_prmw<float> wrapper and W_addr template junk; plain float h, view at its real 0x114 offset
