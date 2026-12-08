//@@block 0054CAA0
#include <string>

class cIGZStringLike {
public:
    virtual unsigned long QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

class cRZString : public cIGZStringLike, public std::string {
public:
    cRZString() : mRefCount(0) {}
    ~cRZString();
    void Sprintf(const char *fmt, ...);
    unsigned long mRefCount; int _pad_prm[2]; };

class cITurretInput {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual bool IsFiring();     // +0x14
};

class cSC4Tank {
public:
    cRZString &GetDebugExtraText();
    virtual void v0();
    char pad04[0x54];
    float mOrientation[3];     // +0x58
    char pad64[0x2e0];
    float mMouseX;             // +0x344
    float mMouseY;             // +0x348
    float mTurretAngle;        // +0x34c
    float mBarrelAngle;        // +0x350
    float mBarrelVelocity;     // +0x354
    char pad358[0x15];
    cITurretInput *mInput;     // +0x364
};

#pragma code_seg(".text$0054CAA0")
cRZString &cSC4Tank::GetDebugExtraText()
{
    static cRZString sText;
    cITurretInput * volatile c_41 = mInput;
    sText.Sprintf("Firing: %d, Mouse(%3.0f,%3.0f), Orientation<%3.2f,%3.2f,%3.2f>, TurretAngle %3.2f, BarrelAngle %3.2f, BarrelVelocity %3.2f",
        c_41->IsFiring(), mMouseX, mMouseY, mOrientation[0], mOrientation[1], mOrientation[2],
        mTurretAngle, mBarrelAngle, mBarrelVelocity * 0.01f);
    return sText;
    cRZString c_36 = sText;
}
#pragma code_seg()
