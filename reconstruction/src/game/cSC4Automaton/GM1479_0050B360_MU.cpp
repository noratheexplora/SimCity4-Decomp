//@@block 0050B360
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct R18Tw_0050B360 { float cur; float tgt; float dur; int t; float GetCurrent(); };
struct R18Sub_0050B360 { V16 V1 V1 virtual void Fade(int, float); };
struct R18Obj_0050B360 { char p[0x110]; R18Sub_0050B360** b; R18Sub_0050B360** e; char p2[0x98]; R18Tw_0050B360 tw; void SetFade(float, float); };
#pragma code_seg(".text$0050B360")
void R18Obj_0050B360::SetFade(float target, float dur)
{
    R18Tw_0050B360* p = &tw;
    if (target != p->tgt)
    {
        p->cur = p->GetCurrent();
        p->tgt = target;
        p->dur = dur;
        p->t = 0;
    }
    if (dur < 0.001f)
    {
        R18Sub_0050B360** it = b;
        for (; it != e; ++it)
        {
            if (*it)
            {
                if (target < 1.0f)
                {
                    (*it)->Fade(1, target);
                }
                else
                {
                    (*it)->Fade(0, 1.0f);
                }
            }
        }
    }
}
#pragma code_seg()




