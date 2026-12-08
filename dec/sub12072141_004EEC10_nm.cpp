//@@block 004EEC10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V1 V1 V1 V4
#define V64 V16 V16 V16 V16
struct Vec3I { int x, y, z; };
struct Coord646 { V4 V4 virtual void vf8(Vec3I*); };
struct Obj646 {
    V1 V1 virtual void Release(); V4 V1 virtual void vf8(Vec3I*);
    V16 V16 V1 V1 V4 V4 V4 V1 V1 V1 virtual Coord646* vf48();
};
struct ARef646 { Obj646* p; void** PP(); };
struct Thing646 { virtual char QI(unsigned, void**); };
struct Data646 {
    V1 V1 virtual void Release();
    V4 V1  virtual char vf8();
    virtual unsigned vf9();
    V1 V1 V1 virtual char vf13();
    virtual int vf14();
    V4 virtual char vf19();
    V4 V4 V4 virtual Thing646* vf32();
};
struct Msg646 { virtual char QI(unsigned, void**); V1 V1 V1 virtual unsigned vf4(); };
struct Sys646 {
    V4 V4 V4 V1 virtual void vf13(unsigned, unsigned, Vec3I*, int);
    virtual void vf14(unsigned, unsigned);
    virtual void vf15(unsigned, unsigned, Vec3I*, int);
};
struct Audio646 {
    char pad[0x18];
    Sys646* sys;
    bool F(Data646* data);
};
#pragma code_seg(".text$004EEC10")
bool Audio646::F(Data646* data)
{
    Vec3I v2;
    Vec3I v1;
    ARef646 obj;
    unsigned id;
    Thing646* t;
    Coord646* co;
    unsigned snd;
    if (sys == 0)
    {
        return 0;
    }
    {
        Msg646* msg = (Msg646*)data;
        data = 0;
        if (!msg)
        {
            return 0;
        }
        msg->QI(0x65297976, (void**)&data);
        if (!data)
        {
            return 0;
        }
        {
            char has;
            Vec3I pos;
            switch (msg->vf4())
            {
                Data646 *c_297;
                case 0x89f10866:
                {
                    id = data->vf9();
                    if (data->vf13())
                    {
                        has = data->vf14() != 0;
                    }
                    else
                    {
                        has = 0;
                    }
                    snd = (data->vf19() & 2) ? 0xEA62C800 : 0xAA62C82A;
                    if (!has)
                    {
                        sys->vf14(snd, id);
                    }
                    else
                    {
                        t = data->vf32();
                        obj.p = 0;
                        Thing646* c_132 = t;
                        c_132->QI(0xa821ef94, obj.PP());
                        if (!obj.p)
                        {
                            break;
                        }
                        co = obj.p->vf48();
                        co->vf8((&pos));
                        {
                            v1 = pos;
                            sys->vf13(snd, id, &v1, 0);
                        }
                        LD51:
                        if (obj.p)
                        {
                            obj.p->Release();
                        }
                    }
                    break;
                }
                case 0x49e7b1e2:
                if (data->vf32())
                {
                    obj.p = 0;
                }
                else
                {
                    goto LF51;
                }
                t = data->vf32();
                if (!(t->QI(0x26bb767e, obj.PP())))
                {
                    if (obj.p)
                    {
                        obj.p->Release();
                    }
                    if (data)
                    {
                        data->Release();
                    }
                    LBB:
                    LC8:
                    return 0;
                }
                if (!sys)
                {
                    goto LBB;
                }
                obj.p->vf8(&pos);
                {
                    v2 = pos;
                    sys->vf13(0xc9dc0a61, (unsigned)obj.p, &v2, 0);
                }
                goto LE5;
                case 0xa9f10e45:
                {
                    if (!data->vf32())
                    {
                        goto LF51;
                    }
                    id = data->vf9();
                    obj.p = 0;
                    t = data->vf32();
                    t->QI(0xa821ef94, obj.PP());
                    {
                        Obj646* c_1163 = *(Obj646* *)&obj.p;
                        if (!c_1163)
                        {
                            break;
                        }
                    }
                    if (!sys)
                    {
                        obj.p->Release();
                        goto LC8;
                    }
                    co = obj.p->vf48();
                    co->vf8(&pos);
                    {
                        sys->vf15(((data->vf19()) & 2) ? 0xEA62C800 : 0xAA62C82A, id, &pos, 0);
                    }
                    goto LD51;
                }
                case 0xc9e7b1e8:
                if (!data->vf32())
                {
                    goto LC8;
                }
                (obj.p) = 0;
                t = data->vf32();
                if (t->QI(0x26bb767e, (obj.PP())) && sys == 0)
                {
                    if (data)
                    {
                        data->Release();
                    }
                    LF51:
                    return 0;
                    if (obj.p)
                    {
                        obj.p->Release();
                    }
                }
                c_297 = data;
                if (!(c_297->vf8()))
                {
                    goto LBB;
                }
                else
                {
                    Data646 * c_300 = *(Data646 * *)&c_297;
                    has = c_300->vf9() != 0;
                }
                Vec3I pos_s1;
                obj.p->vf8(&pos_s1);
                if (has)
                {
                    Vec3I v4;
                    v4 = pos_s1;
                    Sys646* c_205 = *(Sys646* *)&sys;
                    int a_377 = (unsigned)obj.p;
                    c_205->vf13(0x49e7b4b0, a_377, &v4, 0);
                }
                else
                {
                    sys->vf14(0x49e7b4b0, ((unsigned)(*(Obj646* *)&obj.p)));
                }
                LE5:
                if (obj.p)
                {
                    obj.p->Release();
                }
                break;
            }
        }
    }
    if (data != 0)
    {
        data->Release();
    }
    return 1;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 004EEC10
// cleaner: volatile removed (automatic)
