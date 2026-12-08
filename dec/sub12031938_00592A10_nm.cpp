//@@block 00592A10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

struct G618Vec2 {
    float x, y;
    __forceinline G618Vec2() {}
    __forceinline G618Vec2(float a, float b) : x(a), y(b) {}
};
struct G618Vec3 {
    float x, y, z;
    __forceinline G618Vec3() {}
    __forceinline G618Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct G618Xf {
    char a, b;
    float m[9];
    float pos[3];
    float scale;
    __forceinline G618Xf() {
        a = 0; b = 0;
        pos[2] = 0; pos[1] = 0; pos[0] = 0;
        scale = 1.0f;
        m[8] = 1.0f; m[5] = 0; m[2] = 0; m[7] = 0; m[4] = 1.0f;
        m[1] = 0; m[6] = 0; m[3] = 0; m[0] = 1.0f;
    }
};
struct G618StdStr { char *b, *e, *c; };
struct G618Iface { V4 V1 virtual const char *ToChar(); };
struct G618Param : G618Iface, G618StdStr {};
struct G618Par {
    V1 V1 V1 virtual int Count(); virtual const char *Get(int);
    V4 V4 V1 virtual void Remove(int); V1 virtual G618Param *At(int);
};
struct G618Lk { V1 V1 V1 virtual void Lock(); virtual void Unlock(); };
struct G618Eff {
    V1 V1 virtual void Release(); virtual void Start(int); virtual void Stop(int);
    V1 V1 V1 virtual void SetXf(G618Xf *);
};
struct G618Res { V1 V1 virtual void Release(); V1 V1 virtual void Apply(G618Lk *); };
struct G618Pos { V4 V4 V1 virtual void SetPos(G618Vec3 *); };
struct G618Prop {
    V1 V1 virtual void Release(); virtual G618Pos *Occ();
    V1 V1 virtual void SetName(const char *); virtual void Show(int);
};
struct G618AR { G618Prop *p; void **AsPP(); G618Prop *operator->() const { return p; } };
struct G618Com { V1 V1 V1 virtual char Create(unsigned, unsigned, void **); };
struct G618Rm { V4 virtual void Get(unsigned *, unsigned, void *, int, int); };
struct G618Ui { V16 V16 V4 V4 V4 V1 virtual void Msg(const char *); };
#include <string.h>
#pragma intrinsic(memcmp)
struct G618Occ { V16 V4 virtual void Add(G618Pos *, int); };
struct G618Rep { V1 virtual void Toggle(); };
struct G618Stat { V4 V4 virtual char Ok(); V1 virtual const char *Name(); };
struct G618Maps { void ClearMaps(); };
struct G618Vec {
    G618Eff **b, **e, **c;
    void Resize(unsigned);
};

extern G618Ui *g618_ui;
extern G618Rm *g618_rm;
extern G618Occ *g618_occ;
extern float g618_f;
extern "C" char __cdecl g618_eq(const G618StdStr *, const char *);
extern "C" G618Com *__cdecl g618_com();
extern "C" double __cdecl g618_atof(const char *);
extern "C" int __cdecl g618_isdigit(int);
extern "C" int __cdecl g618_atoi(const char *);
extern "C" void __cdecl g618_rect(G618Eff *, int *);

struct G618Mgr {
    V1 V4 virtual char IsEffect(const char *); V1 virtual char Make(const char *, G618Eff **);
    char p0[0x90];
    G618Lk lk;
    char p1[0xc78 - 0x98];
    G618Stat *stat;
    G618Rep *rep;
    char p2[0xd98 - 0xc80];
    G618Maps *maps;
    char show;
    char p3[0xdd0 - 0xd9d];
    G618Vec vec;
    char p4[0xde4 - 0xddc];
    G618Vec2 pt;

    void KillOrphanedEffects();
    G618Vec3 SurfacePointTo3D(const G618Vec2 &);
    __forceinline void ShowMsg(const char *m) { if (g618_ui) g618_ui->Msg(m); }
    char DoEffectCheat(G618Par *p);
};

#pragma code_seg(".text$00592A10")
char G618Mgr::DoEffectCheat(G618Par *p)
{
    unsigned idx = 0;
    if (p->Count() > 0)
    {
        G618StdStr *s = p->At(0);
        if (s->e - s->b == 4 && memcmp(s->b, "kill", 4) == 0)
        {
            KillOrphanedEffects();
            return 1;
        }
        if (g618_eq(p->At(0), "save"))
        {
            rep->Toggle();
            if (!stat->Ok())
            {
                ShowMsg(stat->Name());
                return 1;
            }
            ShowMsg(0);
            return 1;
        }
        if (g618_eq(p->At(0), "load"))
        {
            unsigned key[3];
            G618Res *res;
            key[0] = 0xea5118b0;
            key[1] = 0xea5118b1;
            key[2] = 1;
            res = 0;
            g618_rm->Get(key, 0xca51189b, &res, 0, 0);
            lk.Lock();
            res->Apply(&lk);
            lk.Unlock();
            if (res)
            {
                res->Release();
            }
            return 1;
        }
        if (g618_eq(p->At(0), "showMaps"))
        {
            show = !show;
            return 1;
        }
        if (g618_eq(p->At(0), "clearMaps"))
        {
            maps->ClearMaps();
            return 1;
        }
        if (g618_eq(p->At(0), "prop"))
        {
            G618AR obj;
            obj.p = 0;
            g618_com()->Create(0x2977aa49, 0x9820792, obj.AsPP());
            if (!obj.p)
            {
                return 1;
            }
            if (p->Count() > 1)
            {
                obj->SetName(p->At(1)->ToChar());
            }
            else
            {
                obj->SetName("pothole");
            }
            G618Vec3 v(g618_f, g618_f, g618_f);
            v = SurfacePointTo3D(p->Count() > 3 ? G618Vec2((float)g618_atof(p->Get(2)), (float)g618_atof(p->Get(3))) : pt);
            obj->Occ()->SetPos(&v);
            g618_occ->Add(obj->Occ(), 0);
            obj->Show(1);
            if (obj.p)
            {
                obj->Release();
            }
            return 1;
        }
        if (p->Count() != 0 && g618_isdigit(*p->Get(0)))
        {
            idx = g618_atoi(p->Get(0));
            p->Remove(0);
        }
    }
    G618Vec *vec2 = &vec;
    if (idx >= (unsigned)(vec2->e - vec2->b))
    {
        vec2->Resize(idx + 1);
    }
    else if (vec2->b[idx])
    {
        if (p->Count() > 0 && p->Get(0) == "softStop")
        {
            vec2->b[idx]->Stop(0);
            p->Remove(0);
        }
        else
        {
            vec2->b[idx]->Stop(1);
        }
    }
    if (p->Count() < 1)
    {
        return 0;
    }
    if (!IsEffect(p->Get(0)))
    {
        ShowMsg("No such effect");
        return 1;
    }
    G618Eff *&slot = vec2->b[idx];
    if (slot)
    {
        G618Eff *old = slot;
        slot = 0;
        old->Release();
    }
    if (!Make(p->Get(0), &slot))
    {
        return 1;
    }
    if (p->Count() > 4)
    {
        int rect[4];
        rect[0] = (int)g618_atof(p->At(1)->ToChar());
        rect[1] = (int)g618_atof(p->At(2)->ToChar());
        rect[2] = (int)g618_atof(p->At(3)->ToChar());
        rect[3] = (int)g618_atof(p->At(4)->ToChar());
        g618_rect(vec2->b[idx], rect);
    }
    else
    {
        G618Xf t;
        if (p->Count() > 3)
        {
            t.pos[0] = (float)g618_atof(p->Get(1));
            t.pos[1] = (float)g618_atof(p->Get(2));
            t.pos[2] = (float)g618_atof(p->Get(3));
        }
        else
        {
            G618Vec3 r = SurfacePointTo3D(p->Count() > 2 ? G618Vec2((float)g618_atof(p->Get(1)), (float)g618_atof(p->Get(2))) : pt);
            t.pos[0] = r.x;
            t.pos[1] = r.y + 4.0f;
            t.pos[2] = r.z;
        }
        t.b |= 1;
        t.a++;
        vec2->b[idx]->SetXf(&t);
    }
    vec2->b[idx]->Start(0);
    ShowMsg(0);
    return 1;
}
#pragma code_seg()
// submitted: wave19-d; model claude-opus-5-5
// fixes-bug: prop branch: best draft released obj after return (unreachable) and called occ->Add before SetPos, wrong Add slot; also msg via inline ShowMsg after Name()
// improves: 00592A10
