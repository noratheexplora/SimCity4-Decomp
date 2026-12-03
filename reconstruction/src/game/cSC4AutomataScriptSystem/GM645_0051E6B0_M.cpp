//@@block 0051E6B0
typedef unsigned int uint;
void __cdecl Free90(void*);
extern char gStrVt;
struct LuaRef {
    int L;
    void* vt; char* b; char* e; char* c; int x;
    int idx;
    char flag;
    void ctor(int, const char*);
};
char __cdecl ImportFloat(int, const char*, float*, int);
struct Ast {
    char pad[0x18];
    int L;
    char ImportWatercraftParams(const char* name, float* p);
};
#define IMP(off, s) ImportFloat(t.L, s, p + (off), t.idx); if (t.idx == -1) goto done;
#pragma code_seg(".text$0051E6B0")
char Ast::ImportWatercraftParams(const char* name, float* pp)
{
    LuaRef t;
    t.ctor(L, name);
    if (!t.flag && t.idx != -1) {
        float* p = pp;
        IMP(0, "DecelPerSecond")
        IMP(1, "TurnsPerSecond")
        IMP(2, "RestoreTurnsPerSecond")
        IMP(3, "DecaySpeedPerSecond")
        IMP(4, "SpeedModifier")
        IMP(5, "SwitchTurnDirectionsModifier")
        IMP(6, "MinSpeed")
        IMP(7, "MaxSpeed")
        IMP(8, "MinTurn")
        IMP(9, "MaxTurn")
        IMP(10, "MaxSpeedChangePerMillisecond")
        IMP(11, "BaseForwardTurnRadius")
        IMP(12, "BaseBackwardTurnRadius")
        IMP(13, "AIMaxSpeedChangePerMillisecond")
        IMP(14, "AIMaxTurnChangePerMillisecond")
        IMP(15, "AICrashSpeedAnimateCollisionThreshold")
        IMP(16, "AICrashSpeedInanimateCollisionThreshold")
        IMP(17, "ForwardMotionPitchModifier")
        IMP(18, "ForwardMotionPitchMaxAngle")
        IMP(19, "SideMotionPitchModifier")
        IMP(20, "SideMotionPitchMaxAngle")
        IMP(21, "CrashSequenceMillisecondMax")
        IMP(22, "CrashPitchTotal")
        IMP(23, "CrashRunAgroundSpeedReductionModifier")
        IMP(24, "CrashRunAgroundRollTotal")
        IMP(25, "CrashClimableTerrainAngleThreshold")
        IMP(26, "CrashMaxAltitudeIncrease")
        IMP(27, "CrashSpeedAnimateCollisionThreshold")
        IMP(28, "CrashSpeedInanimateCollisionThreshold")
        IMP(29, "CrashAnimateCollisionSpeedScalingFactor")
        IMP(30, "MinAcceleration")
        IMP(31, "MaxAcceleration")
        IMP(32, "ReverseInertialTime")
        IMP(33, "ForwardInertialTime")
        IMP(34, "TurnInPlacePerSec")
        IMP(35, "MaxMillisecondDelta")
        IMP(36, "FerryQueueDistance")
        IMP(37, "FerryDockDistance")
        IMP(38, "FerryMaxDockingOrientationChangePerMillisecond")
        ImportFloat(t.L, "FerryMaxDockingPositionChangePerMillisecond", p + 39, t.idx);
done:   ;
    }
    {
        char* s = t.b;
        t.vt = &gStrVt;
        if (s) Free90(s);
    }
    return 1;
}
#pragma code_seg()


