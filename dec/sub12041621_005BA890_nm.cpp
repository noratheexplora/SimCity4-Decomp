extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct Bd5A { float x, y, vx, vy; char p10[0xc]; float w; char p20[0xc]; float m; char p30[0x38]; float I; };
struct Rnd5A { int st[5]; Rnd5A(int); };
struct V2 { float x, y; };
float *__cdecl FUN_005ba180(float *out, Bd5A *b, Bd5A *a, float *p);
float *__cdecl FUN_0080b680(float *out, Rnd5A *r);
#pragma code_seg(".text$005BA890")
void __cdecl FUN_005ba890(Bd5A *a, Bd5A *b, float *n, float *p, float *v)
{
    float ax = p[0] - a->x;
    float ay = -(p[1] - a->y);
    float bx = p[0] - b->x;
    float by = -(p[1] - b->y);
    float tmp[2];
    float *rv = FUN_005ba180(tmp, b, a, p);
    float vx = rv[0] + v[0];
    float vy = rv[1] + v[1];
    float nx = n[0];
    float ca = ay * n[0] + ax * n[1];
    float cb = by * n[0] + bx * n[1];
    float j = ((vx * n[0] + vy * n[1]) * -1.4f) /
        ((nx * nx + n[1] * n[1]) * (a->m + b->m) + cb * b->I * cb + ca * a->I * ca);
    if (j < 0.0f)
        j = j - 0.0001f;
    else
        j = j + 0.0001f;
    float k = j * a->m;
    float ix = k * n[0], iy = k * n[1];
    a->vx += ix;
    a->vy += iy;
    float k2 = j * b->m;
    float jx = k2 * n[0], jy = k2 * n[1];
    b->vx -= jx;
    b->vy -= jy;
    a->w += (ay * n[0] + ax * n[1]) * a->I * j;
    b->w -= (by * n[0] + bx * n[1]) * b->I * j;
    float dx = a->x - b->x;
    float dy = a->y - b->y;
    float dist = (float)sqrt(dy * dy + dx * dx);
    if (dist < 4.0f)
    {
        if (dist == 0.0f)
        {
            Rnd5A r(-1);
            float t2[2];
            float *d = FUN_0080b680(t2, &r);
            dx = d[0];
            dy = d[1];
        }
        float px = dx, py = dy;
        float l2 = dy * dy + dx * dx;
        if (l2 > 0.0f)
        {
            float s = (4.0f - dist) / (float)sqrt(l2);
            px = dx * s;
            py = dy * s;
        }
        if (l2 > 0.0f)
        {
            float inv = 1.0f / (float)sqrt(l2);
            dx *= inv;
            dy *= inv;
        }
        a->vx += dx;
        a->vy += dy;
        a->x += px;
        a->y += py;
        b->vx -= dx;
        b->vy -= dy;
        b->x -= px;
        b->y -= py;
    }
}
#pragma code_seg()
// submitted: draft1-c; model claude-opus-5-5
// fixes-bug: draft overwrote l2 with (4-dist)/sqrt(l2) so the second 'l2 > 0' test and 1/sqrt(l2) used the wrong value; original keeps l2 (fld st0 dup) and uses a separate scale
// improves: 005BA890
