//@@block 00657590
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Stream_006574A0 { V4 V1 virtual void GetU8(unsigned char *v); V1 virtual void GetU16(unsigned short *v); virtual void GetI32(int *v); virtual void GetU32(void *v); V1 V1 virtual void GetF32(float *v); V4 V1 virtual char Failed(); };
void __cdecl ReadStr_5D9FA0_006574A0(Stream_006574A0 *s, void *p);
char __cdecl ReadGZ_5D9730_006574A0(Stream_006574A0 *s, unsigned id, void *out, int a);
struct Pt_006574A0 { float x, y, z; unsigned char b, g, r, a; float u, v; };
struct PtVec_006574A0 {
    Pt_006574A0 *_M_start, *_M_finish, *_M_end;
    void resize(unsigned n, const Pt_006574A0 &x);
    Pt_006574A0 &operator[](unsigned i) { return _M_start[i]; }
};
#pragma code_seg(".text$006574A0")
static void ReadPts_006574A0(Stream_006574A0 *s, PtVec_006574A0 *v)
{
    unsigned n;
    s->GetU32(&n);
    v->resize(n, Pt_006574A0());
    for (unsigned i = 0; i < n; i++) {
        s->GetF32(&(*v)[i].x);
        s->GetF32(&(*v)[i].y);
        s->GetF32(&(*v)[i].z);
        s->GetF32(&(*v)[i].u);
        s->GetF32(&(*v)[i].v);
        s->GetU8(&(*v)[i].r);
        s->GetU8(&(*v)[i].g);
        s->GetU8(&(*v)[i].b);
        s->GetU8(&(*v)[i].a);
    }
}
#pragma code_seg()
struct S_00657590_006574A0 {
	char pad_0xad[0x64];
	int m64;
	PtVec_006574A0 m68;
	PtVec_006574A0 m74;
	PtVec_006574A0 m80;
	PtVec_006574A0 m8c;
	int m98;
	PtVec_006574A0 m9c;
	PtVec_006574A0 ma8;
	int mb4;
	PtVec_006574A0 mb8;
	void *mc4;
	char mc8[0x14c - 0xc8];
	int m14c;
	int m150;
	char pad_0x154[8];
	float m15c[4];
	float m16c;
	char pad_0x170[4];
	int m174;
	char m178;
	char pad_0x179[0x22c - 0x179];
	float m22c[3];
	char pad_0x238[4];
	int m23c;
	char m240;
	char ReadBase_006574A0(Stream_006574A0 *s);
	bool F(Stream_006574A0 *s);
};
#pragma code_seg(".text$00657590")
bool S_00657590_006574A0::F(Stream_006574A0 *s)
{
    unsigned short ver;
    int t;
    s->GetU16(&ver);
    if (ver != 2)
    {
        return 0;
    }
    if (ReadBase_006574A0(s))
    {
        s->GetU32(&m64);
        ReadPts_006574A0(s, &m68);
        ReadPts_006574A0(s, &m74);
        ReadPts_006574A0(s, &m80);
        ReadPts_006574A0(s, &m8c);
        ReadPts_006574A0(s, &m9c);
        ReadPts_006574A0(s, &ma8);
        ReadPts_006574A0(s, &mb8);
        s->GetI32(&t);
        m14c = t;
        s->GetI32(&t);
        m150 = t;
        float *p = m15c;
        int n = 4;
        do
        {
            s->GetF32(p);
            p++;
        }
        while (--n);
        float * a_7 = &m16c;
        s->GetF32(a_7);
        s->GetI32(&t);
        m174 = t;
        ReadStr_5D9FA0_006574A0(s, &m178);
        char *q = 0;
        ReadGZ_5D9730_006574A0(s, 0x26bb767e, &q, 0);
        mc4 = q ? q - 4 : 0;
        ReadGZ_5D9730_006574A0(s, 0x26bb767e, mc8, 0);
        s->GetU32(&m23c);
        p = m22c;
        n = 3;
        do
        {
            s->GetF32(p);
            p++;
        }
        while (--n);
        m178 = 1;
        m240 = 1;
    }
    return s->Failed() == 0;
}
#pragma code_seg()
// submitted: pilot1-a; model claude-opus-5-5

#pragma code_seg()
struct Pos_0065E510 { float v[4]; };
struct Str_0065E510 { char c; };
void __cdecl ReadPos_0065E510(Stream_006574A0 *s, Pos_0065E510 *p);
void __cdecl ReadBool_0065E510(Stream_006574A0 *s, bool *p);
struct UOcc_0065E510 {
    char pad_u1[0x48];
    unsigned char m48, m49;
    char pad_0x4a[0x58 - 0x4a];
    float m58;
    char pad_0x5c[0x174 - 0x5c];
    unsigned m174;
    PtVec_006574A0 m178, m184, m190, m19c;
    char pad_0x1a8[4];
    PtVec_006574A0 m1ac, m1b8;
    char pad_0x1c4[0x1f4 - 0x1c4];
    Pos_0065E510 m1f4;
    char pad_0x204[0x234 - 0x204];
    int m234, m238;
    char pad_0x23c[4];
    bool m240, m241, m242;
    char p243;
    float m244[4];
    float m254;
    char m258, m259, m25a, m25b;
    unsigned m25c, m260;
    char ReadBase(Stream_006574A0 *s);
    bool Read(Stream_006574A0 *s);
};
#pragma code_seg(".text$0065E510")
bool UOcc_0065E510::Read(Stream_006574A0 *s)
{
    unsigned short ver;
    int t;
    s->GetU16(&ver);
    if (ver != 3)
        return false;
    if (ReadBase(s))
    {
        s->GetU8(&m48);
        s->GetU8(&m49);
        s->GetF32(&m58);
        s->GetU32(&m174);
        ReadPts_006574A0(s, &m178);
        ReadPts_006574A0(s, &m184);
        ReadPts_006574A0(s, &m190);
        ReadPts_006574A0(s, &m19c);
        ReadPts_006574A0(s, &m1ac);
        ReadPts_006574A0(s, &m1b8);
        ReadPos_0065E510(s, &m1f4);
        s->GetI32(&t);
        m234 = t;
        s->GetI32(&t);
        m238 = t;
        ReadBool_0065E510(s, &m240);
        ReadBool_0065E510(s, &m241);
        ReadBool_0065E510(s, &m242);
        float *p = m244;
        int n = 4;
        do
        {
            s->GetF32(p);
            p++;
        }
        while (--n);
        s->GetF32(&m254);
        s->GetU32(&m25c);
        s->GetU32(&m260);
        m259 = 1;
        m25a = 0;
    }
    return s->Failed() == 0;
}
#pragma code_seg()

#include <list>
#include <vector>
#include "cRZAutoRefCount.h"

extern float DAT_00b46778_0064A270;                  // the unset coordinate
struct cWirePoint                                    // a cS3DVector3
{
    float x, y, z;
    cWirePoint() : x(DAT_00b46778_0064A270), y(DAT_00b46778_0064A270), z(DAT_00b46778_0064A270) {}
    cWirePoint(const cWirePoint &other) : x(other.x), y(other.y), z(other.z) {}
    cWirePoint &operator=(const cWirePoint &other) { x = other.x; y = other.y; z = other.z; return *this; }
};
bool __cdecl ReadPoint(Stream_006574A0 *stream, cWirePoint *point);          // 0x5DA550
struct tOccupantName { unsigned char length; };
void __cdecl ReadOldName(Stream_006574A0 *stream, tOccupantName *name);      // 0x5DA930
void __cdecl ReadName(Stream_006574A0 *stream, tOccupantName *name);         // 0x5DA710
extern bool DAT_00b46764_0064CC20;
void InitPowerPoleTables();                                                  // 0x64CC20

class cIPowerPole
{
public:
    virtual void vfn_0x00();
    virtual unsigned AddRef();
    virtual unsigned Release();
};
// the game's list::resize takes the value by reference (0x64BBA0)
struct tWireOccupantList : std::list<cIPowerPole *>
{
    void resize(unsigned count, cIPowerPole *const &value = 0);
};
// the wires from this pole to one other pole
struct tWireConnection
{
    cIPowerPole *pole;
    tWireOccupantList occupants;
    bool isConnected;
    bool isVisible;
    int cellX, cellZ;
    std::vector<std::vector<cWirePoint> > wires;
    std::vector<std::vector<cWirePoint> > shadows;
};
class cSC4PowerPoleBase                              // the interfaces before the occupant
{
public:
    virtual void vfn_0x00();
    char pad_0x04[8];
};
class cPowerPolePersist
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual bool Read(Stream_006574A0 *stream);      // 0x10
};
class cSC4OccupantPart : public cPowerPolePersist    // 0x5E8D60 is its Read
{
public:
    virtual bool Read(Stream_006574A0 *stream);
    char pad_0x04[0x44];
    unsigned char field_0x48, field_0x49;
    char pad_0x4a[0xe];
    float field_0x58;
};
class cSC4PowerPoleOccupant : public cSC4PowerPoleBase, public cSC4OccupantPart
{
public:
    virtual bool Read(Stream_006574A0 *stream);
    void InitConnectionPoints();                     // 0x649B30

    // offsets from the occupant part at +0x0c, where Read is entered
    tOccupantName name;                              // 0x5c
    char pad_0x5d[0x37];
    float position[3];                               // 0x94
    std::vector<tWireConnection> connections;        // 0xa0
    unsigned field_0xac;
    cRZAutoRefCount<cIPowerPole> model;              // 0xb0
    int bounds[4];                                   // 0xb4
    char pad_0xc4[0x14];
    cWirePoint *connectionPoints;                    // 0xd8
    PtVec_006574A0 poleVertices;                     // 0xdc
    PtVec_006574A0 wireVertices;                     // 0xe8
    PtVec_006574A0 shadowVertices;                   // 0xf4
    float field_0x100;
    bool field_0x104, field_0x105;
    unsigned char field_0x106;
};
#pragma code_seg(".text$0064EA00")
bool cSC4PowerPoleOccupant::Read(Stream_006574A0 *stream)
{
    if (!DAT_00b46764_0064CC20)
        InitPowerPoleTables();
    unsigned short version;
    stream->GetU16(&version);
    if (version < 4)
        return false;
    if (cSC4OccupantPart::Read(stream))
    {
        if (version < 5)
            ReadOldName(stream, &name);
        else
            ReadName(stream, &name);
        stream->GetF32(&position[0]);
        stream->GetF32(&position[1]);
        stream->GetF32(&position[2]);
        // count, j and k are shared by the loops below: the binary keeps each in one slot throughout
        unsigned connectionCount, count, j, k;
        stream->GetU32(&connectionCount);
        connections.resize(connectionCount);
        for (unsigned i = 0; i < connectionCount; i++)
        {
            ReadGZ_5D9730_006574A0(stream, 0x9c05c6a, &connections[i].pole, 0);
            stream->GetU32(&count);
            connections[i].occupants.resize(count);
            for (std::list<cIPowerPole *>::iterator it = connections[i].occupants.begin(); it != connections[i].occupants.end(); ++it)
                ReadGZ_5D9730_006574A0(stream, 0xc9c05c5d, &*it, 0);
            ReadStr_5D9FA0_006574A0(stream, &connections[i].isConnected);
            ReadStr_5D9FA0_006574A0(stream, &connections[i].isVisible);
            int cell;
            stream->GetI32(&cell);
            connections[i].cellX = cell;
            stream->GetI32(&cell);
            connections[i].cellZ = cell;
            stream->GetU32(&count);
            connections[i].wires.resize(count);
            for (j = 0; j < count; j++)
            {
                unsigned pointCount;
                stream->GetU32(&pointCount);
                connections[i].wires[j].resize(pointCount);
                for (k = 0; k < pointCount; k++)
                    ReadPoint(stream, &connections[i].wires[j][k]);
            }
            stream->GetU32(&count);
            connections[i].shadows.resize(count);
            for (j = 0; j < count; j++)
            {
                unsigned pointCount;
                stream->GetU32(&pointCount);
                connections[i].shadows[j].resize(pointCount);
                for (k = 0; k < pointCount; k++)
                    ReadPoint(stream, &connections[i].shadows[j][k]);
            }
        }
        stream->GetU32(&field_0xac);
        int bound;
        stream->GetI32(&bound);
        bounds[0] = bound;
        stream->GetI32(&bound);
        bounds[1] = bound;
        stream->GetI32(&bound);
        bounds[2] = bound;
        stream->GetI32(&bound);
        bounds[3] = bound;
        InitConnectionPoints();
        for (unsigned i = 0; i < 4; i++)
            ReadPoint(stream, &connectionPoints[i]);
        ReadPts_006574A0(stream, &poleVertices);
        ReadPts_006574A0(stream, &wireVertices);
        ReadPts_006574A0(stream, &shadowVertices);
        stream->GetF32(&field_0x100);
        ReadStr_5D9FA0_006574A0(stream, &field_0x104);
        stream->GetU8(&field_0x48);
        stream->GetU8(&field_0x49);
        stream->GetF32(&field_0x58);
        stream->GetU8(&field_0x106);
        model = 0;
    }
    return !stream->Failed();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// merge-into: src/game/cSC4UndergroundConnectionOccupant/SUB12041511_006574A0_MU.cpp
// merge-vas: 0065E510
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4UndergroundConnectionOccupant/SUB12041511_006574A0_MU.cpp
// merge-vas: 0064EA00
