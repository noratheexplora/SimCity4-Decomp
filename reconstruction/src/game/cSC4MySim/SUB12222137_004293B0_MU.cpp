//@@block 004293B0
#include <string>
typedef unsigned int uint32_t;
#define V4_004293B0(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

class cIGZString
{
public:
    virtual bool QueryInterface(uint32_t riid, void **object) = 0;
    virtual uint32_t AddRef() = 0;
    virtual uint32_t Release() = 0;
    virtual void FromChar(const char *text) = 0;
    virtual void FromChar(const char *text, uint32_t length) = 0;
    virtual const char *ToChar() const = 0;
    virtual const char *Data() const = 0;
    virtual uint32_t Strlen() const = 0;
};

// The bodies of the string members below are visible: the original keeps the string's
// buffer pointer in a register across the Sprintf calls.
class cRZString : public cIGZString, public std::string
{
public:
    // codegen-only: __declspec(noinline) on the three inline members (0x00578390, 0x0040AE00, 0x00414250),
    // plain form tested (cl inlines them here, the original calls them)
    __declspec(noinline) cRZString() : std::string(std::allocator<char>()), refCount(0) {}
    __declspec(noinline) cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
    __declspec(noinline) virtual ~cRZString() {}
    virtual bool QueryInterface(uint32_t riid, void **object);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void FromChar(const char *text);
    virtual void FromChar(const char *text, uint32_t length);
    virtual const char *ToChar() const;
    virtual const char *Data() const;
    virtual uint32_t Strlen() const;
    void Sprintf(const char *format, ...);         // 0x0090F574 (__cdecl)
protected:
    uint32_t refCount;
};
class cSLString_004293B0 : public cRZString
{
public:
    cSLString_004293B0(uint32_t group, uint32_t instance, bool load);   // 0x00603580
private:
    uint32_t mType, mGroup, mInstance;
};

struct cS3DVector3_004293B0
{
    float x, y, z;
    cS3DVector3_004293B0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
extern float gZero_004293B0;                                // 0x00B20E08

// smart pointer with a counting copy constructor (the copy at 0x00425890 calls AddRef)
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount(const cRZAutoRefCount &other) : mObject(other.mObject) { if (mObject) mObject->AddRef(); }
    ~cRZAutoRefCount() { if (mObject) mObject->Release(); }
    T *operator->() const { return mObject; }
    operator T *() const { return mObject; }
private:
    T *mObject;
};

class cISC4Occupant_004293B0
{
public:
    virtual void vfn_0x00_004293B0();
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void vfn_0x0c_004293B0();
    V4_004293B0(1)
    virtual void GetPosition(cS3DVector3_004293B0 *position);
};
class cISC4BuildingOccupant_004293B0
{
public:
    virtual void vfn_0x00_004293B0(); virtual void vfn_0x04_004293B0(); virtual void vfn_0x08_004293B0();
    virtual cISC4Occupant_004293B0 *AsOccupant();
};
class cSC4CameraControl_004293B0
{
public:
    bool SetZoom(float zoom);                                // 0x007CDC50
    bool SetViewTargetPosition(const cS3DVector3_004293B0 &position); // 0x007CD810
    char pad_0x00[0x108];
    int mZoom;                                               // +0x108
};
class cISC43DRender_004293B0
{
public:
    V4_004293B0(0) V4_004293B0(1) V4_004293B0(2) V4_004293B0(3)
    virtual cSC4CameraControl_004293B0 *GetCameraControl();
};
extern cISC43DRender_004293B0 *g3DRender_004293B0;                 // 0x00B43DD0

struct GameOptions_004293B0 { char pad_0x00[0x4bc]; bool zoomOnFind; };
struct GamePreferences_004293B0 { int pad_0x00[3]; GameOptions_004293B0 *options; };
extern GamePreferences_004293B0 *gPreferences_004293B0;              // 0x00B43CC4

struct MySimLocation_004293B0
{
    cRZAutoRefCount<cISC4Occupant_004293B0> sim;
    int value04, value08, value0c, value10, value14, value18;
    bool flag1c, flag1d;
    int value20, value24;
    MySimLocation_004293B0(const MySimLocation_004293B0 &other)      // 0x00425890
        : sim(other.sim), value04(other.value04), value08(other.value08), value0c(other.value0c),
          value10(other.value10), value14(other.value14), value18(other.value18),
          flag1c(other.flag1c), flag1d(other.flag1d), value20(other.value20), value24(other.value24)
    {
    }
};
class cMySimFinder_004293B0
{
public:
    MySimLocation_004293B0 &GetLocation();                  // 0x00698CD0
    char pad_0x00[0x10];
    bool mUpdated;                                 // +0x10
};
struct CityInfo_004293B0 { int pad_0x00; int number; };

void ShowNotificationDialog_004293B0(const cRZString &title, const cRZString &text);   // 0x0078DD80

class cMySimUnknownBase_004293B0 { public: virtual void vfn_0x00_004293B0(); int mValue04; };
class cMySimNamedBase_004293B0
{
public:
    V4_004293B0(0) V4_004293B0(1)
    virtual const cIGZString &GetName_004293B0();
    char pad_0x04[0xb0 - 4];
};
class cISC4MySim_004293B0
{
public:
    V4_004293B0(0) V4_004293B0(1) V4_004293B0(2) V4_004293B0(3) V4_004293B0(4) V4_004293B0(5) V4_004293B0(6)
    virtual void vfn_0x70_004293B0(); virtual void vfn_0x74_004293B0(); virtual void vfn_0x78_004293B0();
    virtual void Find();
};
class cSC4MySim_004293B0 : public cMySimUnknownBase_004293B0, public cMySimNamedBase_004293B0, public cISC4MySim_004293B0
{
public:
    virtual void Find();
private:
    int mValue04b;
    int mMode;                                     // +0x08 (from the cISC4MySim_004293B0 part)
    cISC4BuildingOccupant_004293B0 *mResidence;                       // +0x0c
    char pad_0x10[0x18];
    cISC4BuildingOccupant_004293B0 *mJob;                     // +0x28
    int mHasLeft;                                  // +0x2c
    char pad_0x30[0x8c];
    CityInfo_004293B0 *mCity;                               // +0xbc
    char pad_0xc0[0x94];
    cMySimFinder_004293B0 *mFinder;                         // +0x154
};

#pragma code_seg(".text$004293B0")
void cSC4MySim_004293B0::Find()
{
    cS3DVector3_004293B0 position(gZero_004293B0, gZero_004293B0, gZero_004293B0);
    if (!g3DRender_004293B0)
        return;
    cSC4CameraControl_004293B0 *camera = g3DRender_004293B0->GetCameraControl();
    if (!camera)
        return;
    GamePreferences_004293B0 *preferences = gPreferences_004293B0;

    cISC4BuildingOccupant_004293B0 *occupant;
    if (mMode == 3)
    {
        occupant = mJob;
        if (occupant)
            goto haveOccupant;
        if (mHasLeft)
        {
            cRZString name(GetName_004293B0());
            cSLString_004293B0 titleFormat_004293B0(0xea231e96, 0x2a7877e7, true);
            cSLString_004293B0 textFormat_004293B0(0xea231e96, 0x0a7877f2, true);
            cRZString title;
            cRZString text;
            title.Sprintf(titleFormat_004293B0.c_str(), name.c_str());
            text.Sprintf(textFormat_004293B0.c_str(), name.c_str(), mCity->number);
            ShowNotificationDialog_004293B0(title, text);
            goto done;
        }
    }
    else if (mMode == 2 && (occupant = mResidence) != 0)
    {
    haveOccupant:
        occupant->AsOccupant()->GetPosition(&position);
    }
    else
    {
        MySimLocation_004293B0 location(mFinder->GetLocation());
        if (location.sim)
            location.sim->GetPosition(&position);
    }

    if (preferences && preferences->options->zoomOnFind && camera->mZoom < 3.0f)
        camera->SetZoom(4.0f);
    camera->SetViewTargetPosition(position);
done:
    mFinder->mUpdated = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
