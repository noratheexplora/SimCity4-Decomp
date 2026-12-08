//@@block 006C4EF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Pt2 { float x, z; };
struct HD { float h, d; };
struct Vec3 { float x, y, z; };
struct Rect { int x0, z0, x1, z1; };
struct Desc { unsigned char type; unsigned char b1; unsigned char b2; unsigned char b3; float w; float h; float d; float o[4]; };
struct IObj { V4 V4 V4 virtual int Flags(); V1 virtual void GetRect(Rect*); V1 virtual float GetY(); V4 V1 V1 virtual int Orient(); };
struct IGrid { V64 V16 V16 virtual void CellToWorld(int, int, float*, float*); };
struct IA1 { V4 V4 V4 V1 V1 virtual bool Get(); };
struct IHt { V4 V4 V4 V1 virtual float Height(float, float); };
struct IQ { V4 V4 virtual void GetPos(Vec3*); };
struct IP { V1 V1 V1 virtual IQ* Get(); };
struct cLotPlacer {
    V16 virtual float Calc(float*, int, bool); V16 V16 V1 V1 virtual IP* Find(IObj*);
    char pad[0x18]; IGrid* m1c; char pad2[0x1c]; IHt* m3c;
    void Place(IObj*, IA1*, Desc*, Vec3*, int*);
};
#pragma code_seg(".text$006C4EF0")
void cLotPlacer::Place(IObj* o, IA1* a1, Desc* s, Vec3* out, int* orOut)
{
    Rect r;
    float rc[4];
    float x0, z0, x1, z1;
    o->GetRect(&r);
    m1c->CellToWorld(r.x0, r.z0, &x0, &z0);
    m1c->CellToWorld(r.x1 + 1, r.z1 + 1, &x1, &z1);
    int orient = o->Orient();
    float w = s->w;
    HD hd;
    hd.h = s->h;
    hd.d = s->d;
    if (s->type == 2)
    {
        w = ((float)(int)(w * 0.0625f) + 0.5f) * 16.0f;
        hd.d = ((float)(int)(hd.d * 0.0625f) + 0.5f) * 16.0f;
    }
    Pt2 p2, p1;
    switch (orient)
    {
    case 0:
        out->x = x1 - w;
        out->z = z1 - hd.d;
        p1.x = x1 - s->o[0];
        p1.z = z1 - s->o[1];
        p2.x = x1 - s->o[2];
        p2.z = z1 - s->o[3];
        break;
    case 1:
        out->x = hd.d + x0;
        out->z = z1 - w;
        p1.x = x0 + s->o[3];
        p1.z = z1 - s->o[0];
        p2.x = x0 + s->o[1];
        p2.z = z1 - s->o[2];
        break;
    case 2:
        out->x = w + x0;
        out->z = hd.d + z0;
        p1.x = x0 + s->o[2];
        p1.z = z0 + s->o[3];
        p2.x = x0 + s->o[0];
        p2.z = z0 + s->o[1];
        break;
    case 3:
        out->x = x1 - hd.d;
        out->z = w + z0;
        p1.x = x1 - s->o[1];
        p1.z = z0 + s->o[2];
        p2.x = x1 - s->o[3];
        p2.z = z0 + s->o[0];
        break;
    default:
        out->x = 0.0f;
        out->z = 0.0f;
        p1.x = 0.0f;
        p1.z = 1.0f;
        p2.x = 0.0f;
        p2.z = 1.0f;
        break;
    }
    if (o->Flags() & 1)
    {
        out->y = o->GetY();
    }
    else
    {
        IP* p = Find(o);
        if (p)
        {
            Vec3 pos;
            p->Get()->GetPos(&pos);
            out->y = pos.y;
        }
        else
        {
            bool f = a1 ? a1->Get() : false;
            unsigned char t = s->type;
            if (t > 0 && (t <= 2 || t == 4))
            {
                out->y = m3c->Height(out->x, out->z);
            }
            else
            {
                rc[0] = p1.x;
                rc[1] = p1.z;
                rc[2] = p2.x;
                rc[3] = p2.z;
                out->y = Calc(rc, 0, f);
            }
        }
    }
    out->y = hd.h + out->y;
    *orOut = orient;
    *orOut = (orient + s->b2) % 4;
}
#pragma code_seg()
// submitted: pilot2-d; model claude-opus-5-5
// fixes-bug: best draft uses volatile; case 2 lost out->z (statement before the label), default case lost p1x/p1z/p2x (after break), d not rounded into the local used by the switch
// improves: 006C4EF0
