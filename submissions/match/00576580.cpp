#include "cRZString.h"
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cS3DVector2 { float x, y; cS3DVector2() : x(0.0f), y(0.0f) {} };
struct cS3DVector3 { float x, y, z; };
struct cISTETerrain { V4 V4 V4 V1 virtual float GetAltitude(float x, float z); }; // +0x34
struct cISC4Occupant;
struct cISC4AutomataController { V1 virtual uint32_t AddRef(); };
struct cISC4AutomataControllerManager
{
    V4 V1
    virtual cISC4AutomataController *AddControllerFromTemplateName(cISC4Occupant *occupant, const cRZString &name, const float *position); // +0x14
};
struct cISC4City
{
    V16 V16 V4 V4 V4 V1 V1 V1
    virtual cISC4AutomataControllerManager *GetAutomataControllerManager(); // +0xbc
    V16 V16 V4 V4 V1
    virtual float SizeX(); // +0x164
};
extern cISC4City *DAT_00b43cec;
extern float DAT_00b0a1ac;
extern float DAT_00a9e050;
extern float DAT_00a85074;
extern float DAT_00b22ae0;
extern const char *DAT_00b0a198;
struct tFaultFront { bool active; cS3DVector2 point; };
class cSC4DisasterInstanceEarthquake
{
public:
    void PlaceAutomataRepulsors();

private:
    // 0x00575A30
    static void __cdecl GetPointOnCurve(const std::vector<cS3DVector2> &curve, float t, cS3DVector2 &point)
    {
        float u = DAT_00a9e050 - t;
        float uu = u * u;
        float tt = t * t;
        float uuu = uu * u;
        float a = DAT_00a85074 * (uu * t);
        float b = DAT_00a85074 * (tt * u);
        float c = tt * t;
        point.x = c * curve[3].x + b * curve[2].x + a * curve[1].x + uuu * curve[0].x;
        point.y = c * curve[3].y + b * curve[2].y + a * curve[1].y + uuu * curve[0].y;
    }
    bool IsInCity(float x, float z); // 0x005755B0
    // 0x00575AC0
    bool GetNextPointsOnFaultLine(tFaultFront *first, tFaultFront *second)
    {
        if (firstDone && secondDone)
            return false;
        first->active = !firstDone;
        second->active = !secondDone;
        if (first->active) {
            GetPointOnCurve(firstLine, distance, first->point);
            if (!IsInCity(first->point.x, first->point.y)) {
                first->active = false;
                firstDone = true;
            }
        }
        if (second->active) {
            GetPointOnCurve(secondLine, distance, second->point);
            if (!IsInCity(second->point.x, second->point.y)) {
                second->active = false;
                secondDone = true;
            }
        }
        distance = step + distance;
        return true;
    }
    // 0x00576490
    void PlaceAutomataRepulsor(cS3DVector2 *point)
    {
        cS3DVector3 position;
        position.y = DAT_00b22ae0;
        position.x = point->x;
        position.z = point->y;
        position.y = terrain->GetAltitude(position.x, position.z);
        cISC4AutomataControllerManager *manager = DAT_00b43cec->GetAutomataControllerManager();
        if (!manager)
            return;
        cISC4AutomataController *repulsor;
        {
            cRZString name(DAT_00b0a198);
            repulsor = manager->AddControllerFromTemplateName(0, name, &position.x);
        }
        if (!repulsor)
            return;
        repulsor->AddRef();
        repulsors.push_back(repulsor);
    }
    void RestartFaultLine(float speed)
    {
        firstDone = false;
        secondDone = false;
        distance = 0.0f;
        step = speed / (DAT_00b43cec->SizeX() * 3.0f);
    }

    char pad_0x00[0x1c];
    cISTETerrain *terrain;               // +0x1c
    char pad_0x20[0x28];
    std::vector<cS3DVector2> firstLine;  // +0x48
    std::vector<cS3DVector2> secondLine; // +0x54
    bool firstDone;                      // +0x60
    bool secondDone;                     // +0x61
    float step;                          // +0x64
    float distance;                      // +0x68
    char pad_0x6c[0x114 - 0x6c];
    std::vector<cISC4AutomataController *> repulsors; // +0x114
};
#pragma code_seg(".text$00576580")
// Called when the state (+0x14) becomes 1 (00576D20); our own name.
// GetNextPointsOnFaultLine, PlaceAutomataRepulsor and GetPointOnCurve have the bytes of the game's own functions and
// must be visible: they receive the addresses of the two fronts, and cl loads the city's vtable before it clears the
// fronts only when it knows what they do with them. StartDeformation (00575C40) restarts the fault line the same way.
void cSC4DisasterInstanceEarthquake::PlaceAutomataRepulsors()
{
    tFaultFront first, second;
    RestartFaultLine(DAT_00b0a1ac);
    while (GetNextPointsOnFaultLine(&first, &second)) {
        if (first.active)
            PlaceAutomataRepulsor(&first.point);
        if (second.active)
            PlaceAutomataRepulsor(&second.point);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
