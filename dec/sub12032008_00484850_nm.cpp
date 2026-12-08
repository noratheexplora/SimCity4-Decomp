//@@block 00484850
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect2 { float a, b, c, d; };
struct NameVec {
    unsigned* begin; unsigned* end; unsigned* cap;
    void* Copy(NameVec*);
    void resize(int, int*);
};
struct LotObj {
    unsigned char type, b1, b2, b3;
    float x, y, z;
    float f10, f14, f18, f1c;
    int f20, id;
    NameVec name;
    LotObj* Ctor();
};
struct ObjVec {
    LotObj* begin;
    void PushRect(LotObj*);
    void* Insert(LotObj*, LotObj*);
};
struct Lot { char p0[0x90]; ObjVec objs; };
struct INameInfo {
    V16 V4 V4
    virtual void Bounds1(NameVec*, Rect2*);
    virtual void Bounds2(NameVec*, Rect2*);
    virtual void Bounds3(NameVec*, Rect2*);
};
struct ICursor { V4 V1 V1 V1 virtual void GetId(int*); };
ICursor* GZ00484850();
void* New00484850(unsigned);
int Del00484850(void*);
void Free00484850(void*);
struct LotEd {
    V64 V16 V4 V4 V4
    virtual void Refresh();
    char p4[0x128];
    char dirty; char p12d[0x33];
    INameInfo* info; char p164[0x2c];
    Lot* lot; char p194[8];
    int mode;
    NameVec sel;
    float scale;
    short MoveWithin(LotObj*, bool);
    void* SetSelected(LotObj*);
    void SetTitle();
    unsigned Redraw();
    void AddObject(int ix, int iy, int iz);
};
#pragma code_seg(".text$00484850")
void LotEd::AddObject(int ix, int iy, int iz)
{
    int id;
    GZ00484850()->GetId(&id);
    float& x = *(float*)&ix;
    float& z = *(float*)&iy;
    x = ix * scale;
    z = iy * scale;
    LotObj* o;
    float f10, f14, f18, f1c;
    switch (mode)
    {
    case 1:
    {
        if (sel.begin == sel.end)
            return;
        void* m = New00484850(0x34);
        o = m ? ((LotObj*)m)->Ctor() : 0;
        o->type = 0;
        o->b1 = 0;
        o->b2 = 0;
        o->b3 = 0;
        o->x = x;
        o->z = z;
        o->y = 0;
        o->f20 = 0;
        o->name.Copy(&sel);
        o->id = id;
        Rect2 r;
        r.a = 0.0f;
        r.b = 0.0f;
        r.c = 1.0f;
        r.d = 1.0f;
        info->Bounds1(&o->name, &r);
        x = (r.b - r.d) * 0.5f;
        f14 = x + o->z;
        z = (r.a - r.c) * 0.5f;
        f10 = z + o->x;
        f1c = o->z - x;
        f18 = o->x - z;
        break;
    }
    case 2:
    {
        if (sel.begin == sel.end)
            return;
        void* m = New00484850(0x34);
        o = m ? ((LotObj*)m)->Ctor() : 0;
        o->type = 4;
        o->b1 = 0;
        o->b2 = 0;
        o->b3 = 0;
        o->x = x;
        o->y = 0;
        o->z = z;
        o->f20 = 0;
        o->name.Copy(&sel);
        o->id = id;
        Rect2 r;
        r.a = 0.0f;
        r.b = 0.0f;
        r.c = 1.0f;
        r.d = 1.0f;
        info->Bounds2(&o->name, &r);
        x = (r.b - r.d) * 0.5f;
        f14 = x + o->z;
        z = (r.a - r.c) * 0.5f;
        f10 = z + o->x;
        f1c = o->z - x;
        f18 = o->x - z;
        break;
    }
    case 3:
    {
        if (sel.begin == sel.end)
            return;
        void* m = New00484850(0x34);
        o = m ? ((LotObj*)m)->Ctor() : 0;
        o->type = 1;
        o->b1 = 0;
        o->b2 = 0;
        o->b3 = 0;
        o->z = z;
        o->x = x;
        o->y = 0;
        o->f20 = 0;
        o->name.Copy(&sel);
        o->id = id;
        Rect2 r;
        r.a = 0.0f;
        r.b = 0.0f;
        r.c = 1.0f;
        r.d = 1.0f;
        info->Bounds3(&o->name, &r);
        x = (r.b - r.d) * 0.5f;
        f14 = x + o->z;
        z = (r.a - r.c) * 0.5f;
        f10 = z + o->x;
        f1c = o->z - x;
        f18 = o->x - z;
        break;
    }
    case 5:
    {
        if (sel.begin == sel.end)
            return;
        void* m = New00484850(0x34);
        o = m ? ((LotObj*)m)->Ctor() : 0;
        o->type = 2;
        o->b1 = 0;
        o->b2 = 0;
        o->b3 = 0;
        o->z = z;
        o->x = x;
        o->y = 0;
        o->f20 = 0;
        o->name.Copy(&sel);
        o->id = id;
        goto square;
    }
    case 4:
    {
        void* m = New00484850(0x34);
        o = m ? ((LotObj*)m)->Ctor() : 0;
        o->type = 7;
        o->b1 = 0;
        o->b2 = 2;
        o->b3 = 0;
        o->x = x;
        o->y = 0;
        o->z = z;
        o->f20 = 0;
        ix = 0;
        o->name.resize(3, &ix);
        o->name.begin[0] = 0;
        o->name.begin[1] = 0;
        o->name.begin[2] = 0x2000000;
        o->name.begin[3] = 0;
        o->id = id;
        goto square;
    }
    case 6:
    case 7:
    {
        void* m = New00484850(0x34);
        o = m ? ((LotObj*)m)->Ctor() : 0;
        o->type = mode == 6 ? 5 : 6;
        o->b1 = 0;
        o->b2 = 0;
        o->b3 = 0;
        o->x = x;
        o->y = 0;
        o->z = z;
        o->f20 = 0;
        o->name.Copy(&sel);
        o->id = id;
    }
    square:
        f14 = o->z + 8.0f;
        f10 = o->x + 8.0f;
        f1c = o->z - 8.0f;
        f18 = o->x - 8.0f;
        break;
    default:
        return;
    }
    o->f18 = f18;
    o->f1c = f1c;
    o->f10 = f10;
    o->f14 = f14;
    MoveWithin(o, o->type != 4);
    if (o->type == 2)
        lot->objs.PushRect(o);
    else
        lot->objs.Insert(lot->objs.begin, o);
    SetSelected(lot->objs.begin);
    if (o->name.begin)
        Free00484850(o->name.begin);
    Del00484850(o);
    dirty = 1;
    SetTitle();
    Redraw();
    Refresh();
}
#pragma code_seg()
// submitted: wave19-d; model claude-opus-5-5
// fixes-bug: best draft computes a18 after the break in case 1 (mode 1 leaves o->f18 uninitialised) and writes r2.d after the Bounds2 call; clean rewrite of all cases
// improves: 00484850
