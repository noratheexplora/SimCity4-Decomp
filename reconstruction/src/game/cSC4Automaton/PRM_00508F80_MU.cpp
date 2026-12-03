//@@block 00508F80
#include <algorithm>
#define WP_(a,b) a##b
#define WP(a,b) WP_(a,b)
#define W1 virtual void WP(wslot,__COUNTER__)();
#define W4 W1 W1 W1 W1
struct Info_8F80_00508F80 { float a, b, c, d, t; };
struct AnimBase_8F80_00508F80 { W4 W4 W4 W1 W1 W1 virtual void GetInfo(Info_8F80_00508F80 *); };
struct Anim_8F80_00508F80 : virtual AnimBase_8F80_00508F80 { W4 W4 W1 W1 W1 virtual int GetCur(); virtual int GetCount(); W4 W1 virtual void SetT(int, float); };
struct State_8F80_00508F80 { char pad[0x28]; Anim_8F80_00508F80 *anim; bool done; char p2[3]; int mode; };
extern float g_b21c84_00508F80;
struct cSC4Airplane_8F80_00508F80 {
    W4 W4 W4 W4 W4 W4 W4 W1 W1 W1 virtual bool s31_00508F80(int);
    W4 W4 W4 W4 W4 W1 virtual void s53_00508F80(); W1 W1 virtual State_8F80_00508F80 *s56_00508F80();
    bool AI_ApproachAltitude(float dt);
};
#pragma code_seg(".text$00508F80")
bool cSC4Airplane_8F80_00508F80::AI_ApproachAltitude(float dt)
{
    Anim_8F80_00508F80 *c_27;
    if (s31_00508F80(1))
    {
        return false;
    }
    State_8F80_00508F80 *s = s56_00508F80();
    {
        Info_8F80_00508F80 info;
        if (s->anim)
        {
            Anim_8F80_00508F80 * c_353 = s->anim;
            c_353->GetInfo(&info);
            if (info.t < 1.0f)
            {
                info.t = dt / (g_b21c84_00508F80 * 0.5f) + info.t;
                info.t = std::min(info.t, 1.0f);
                c_27 = s->anim;
                c_27->SetT(1, info.t);
            }
        }
    }
    if (s->mode >= 2 && s->mode <= 3)
    {
        return s->done;
    }
    if (!s->anim)
    {
        return s->done;
    }
    Anim_8F80_00508F80 * c_212 = s->anim;
    int n = c_212->GetCount();
    bool r_88;
    if (s->anim->GetCur() >= n - 1)
    {
        s53_00508F80();
        r_88 = true;
    }
    else
    {
        r_88 = s->done;
    }
    return r_88;
}
#pragma code_seg()
