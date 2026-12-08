//@@block 0056C090
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct Vec3 { float x, y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct W {
    V16 V16 V16 V4 virtual void Msg(int, int, int, int, int, int, int);
    V4 V1 V1 virtual int Type();
    V16 V16 V4 V4 V1 V1 virtual void Anim(int, int);
    char p0[0x2b2-4]; char hit; char p1[0x2dc-0x2b3]; float f2dc; char p2[0x360-0x2e0]; float f360;
    char p3[0x380-0x364]; float f380, f384; char p4[0x398-0x388]; int i398; char p5[0x3b0-0x39c];
    float f3b0, f3b4, f3b8;
    char OutOfBounds();
    int BoatSize();
    long Crash_RegressToPreviousLocation();
    char Engine_MovementPossible();
    char Crash_InanimateCollisionDetection();
    void Crash_DetermineCase();
    char Engine_DetectCollision();
};
struct Reg { W* Find(W*, Vec3, float); };
struct G { V16 V16 V4 V4 V4 V1 V1 virtual Reg* GetReg(); };
struct Aud { V4 V1 virtual void Stop(int); virtual void Play(int); };
extern G* DAT_00b43cec;
extern char DAT_00b22a7c;
Aud* __cdecl FUN_00602640();
#pragma code_seg(".text$0056C090")
char W::Engine_DetectCollision()
{
    if (OutOfBounds())
    {
        Msg(0x48, 0, 0xbf800000, 0, 0, 0, 0);
        return 1;
    }
    if (Type() == 0x10 || (Type() != 0x10 && !DAT_00b22a7c))
    {
        G* c_69 = DAT_00b43cec;
        Reg* r = c_69->GetReg();
        W* o = r->Find(this, Vec3(0.0f, 0.0f, 0.0f), 1.0f);
        if (o)
        {
            float t = (float)fabs(f2dc - o->f2dc) / f360;
            if (t > (Type() == 0x10 ? f3b0 : f380))
            {
                if (Type() == 0x10)
                {
                    FUN_00602640()->Play(7);
                    FUN_00602640()->Stop(7);
                }
                if (Type() != 0x10 && o->Type() != 0x10)
                {
                    int s = o->BoatSize();
                    if (BoatSize() <= s)
                    {
                        if (Type() != 0x10)
                        {
                            Msg(0x49, 0, 0xbf800000, 0, 0, 0, 0);
                        }
                        else
                        {
                            Anim(0xb, 0);
                            Msg(0x47, 0, i398, 1, 0, 0, 0);
                        }
                    }
                    s = o->BoatSize();
                    if (BoatSize() >= s)
                    {
                        if (o->Type() != 0x10)
                        {
                            o->Msg(0x49, 0, 0xbf800000, 0, 0, 0, 0);
                            return 1;
                        }
                        W* c_41 = o;
                        c_41->Anim(0xb, 0);
                        o->Msg(0x47, 0, o->i398, 1, 0, 0, 0);
                    }
                    return 1;
                }
                else
                {
                    int s;
                    if (Type() == 0x10)
                    {
                        s = o->BoatSize();
                        if (BoatSize() <= s)
                        {
                            hit = 1;
                            Anim(0xb, 0);
                            Msg(0x47, 0, i398, 1, 0, 0, 0);
                        }
                        s = o->BoatSize();
                        if (BoatSize() < s)
                        {
                            return 1;
                        }
                    }
                    else
                    {
                        s = o->BoatSize();
                        if (BoatSize() <= s)
                        {
                            Anim(0xb, 0);
                            Msg(0x47, 0, i398, 1, 0, 0, 0);
                        }
                        s = o->BoatSize();
                        if (BoatSize() < s)
                        {
                            return 1;
                        }
                        o->hit = 1;
                    }
                    o->Anim(0xb, 0);
                    o->Msg(0x47, 0, o->i398, 1, 0, 0, 0);
                    return 1;
                }
            }
            Crash_RegressToPreviousLocation();
            {
                float x = f2dc;
                if (o->Engine_MovementPossible())
                {
                    o->f2dc = x;
                }
            }
            f2dc = f3b8 * f2dc;
        }
    }
    if (Crash_InanimateCollisionDetection())
    {
        if ((float)fabs(f2dc) / f360 > (Type() == 0x10 ? f3b4 : f384))
        {
            if (Type() == 0x10)
            {
                FUN_00602640()->Play(7);
                FUN_00602640()->Stop(7);
            }
            Crash_DetermineCase();
            return 1;
        }
        Crash_RegressToPreviousLocation();
    }
    return 0;
}
// submitted: wave22-b; model claude-opus-5-5
// improves: 0056C090
