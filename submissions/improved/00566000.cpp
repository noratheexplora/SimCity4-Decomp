// flags:
// Class not known: refreshes the dashboard of a driven vehicle (gauges, captions, indicator lights, engine sound).
// All class, slot and field names here are inferred from their use.
#include <string>
#include "gzcom.h"
#include "cIGZString.h"


// Smart pointer that releases a GZCOM interface when it goes out of scope.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	// codegen-only: __forceinline; the plain inline member stays a call here, the binary expands it every time
	__forceinline void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

extern "C" double fabs(double);
#pragma intrinsic(fabs)

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}   // inline (0x00578390 is its out-of-line copy)
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};
extern float kUnsetCoordinate;
extern const float kNoSpeedLimit;
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(kUnsetCoordinate), y(kUnsetCoordinate), z(kUnsetCoordinate) {}
};
extern "C" void __stdcall FormatString(void* s, const char* fmt, ...);
extern "C" void __cdecl FormatMoney(__int64 v, void* s);

struct cIGZWin {
    V1 virtual void AddRef(); virtual void Release(); V1 V4 V4 V4 V16 V4
    virtual char child(unsigned id, unsigned iid, void** out);
    virtual char childR(unsigned id, unsigned iid, void** out);
};
struct cIGZWinTextWindow {
    V64 V4 V4 V1 V1
    virtual void setCaption(void* s);
};
struct cGaugeControl {
    V1 V1
    virtual void Release();
    V4 V1
    virtual void setMin(float v);
    V1
    virtual void setMax(float v);
    V1
    virtual void setVal(float v);
};
struct cTextControl {
    V1 V1
    virtual void Release();
    virtual cIGZWinTextWindow* asWin();
};
struct cIndicatorControl {
    V1 V1
    virtual void Release();
    V1 V1
    virtual void f5(int a, unsigned char b);
    V1 V1 V1
    virtual void f9(unsigned char a);
};
struct cISC4Occupant {
    V16 V4 V1 V1
    virtual char f22(unsigned f);
};
struct cVehicle {
    char pad_0[0x2c];
    float field_0x2c, field_0x30, field_0x34;
    char pad_1[0x9c - 0x38];
    float field_0x9c;
    char pad_2[0x114 - 0xa0];
    unsigned field_0x114;
    char pad_3[0x144 - 0x118];
    int field_0x144;
    char pad_4[0x178 - 0x148];
    int field_0x178;
    char pad_5[0x1ff - 0x17c];
    unsigned char field_0x1ff;
    char pad_6[0x238 - 0x200];
    float field_0x238, field_0x23c, field_0x240, field_0x244, field_0x248, field_0x24c, field_0x250, field_0x254, field_0x258, field_0x25c, field_0x260, field_0x264, field_0x268;
};
struct cVehicleController {
    V4 V1
    virtual cISC4Occupant* f5();
    V1
    virtual void getPos(float* v);
    V1 V1 V1
    virtual void getRot(cS3DVector3* v);
    V16 V1 V1 V1
    virtual char f31(unsigned f);
    V1 V1
    virtual float speed();
    V16 V4 V1 V1
    virtual cVehicle* occ(int n);
};
struct cISTETerrain {
    V4 V4 V1 V1 V1
    virtual char inBounds(float x, float z);
    V1
    virtual float alt(float x, float z);
    V4 V4 V4 V1 V1 V1
    virtual float sea();
};
struct cISC4BudgetSimulator {
    V4 V1 V1
    virtual __int64 funds();
};
struct cISC4City {
    V16 V16 V16 V4
    virtual cISC4BudgetSimulator* budget();
    V16 V16 V4 V4 V1 V1
    virtual void cell(float x, float z, int* a, int* b);
};
struct cISC4WaterGrid {
    V16 V1 V1
    virtual float alt(int a, int b);
};
struct cSoundControl {
    V4 V1 V1 V1
    virtual void f7(float v);
    virtual void f8(float v);
};
extern "C" cSoundControl* __cdecl GetSoundControl();
extern cISTETerrain* gTerrain;
extern cISC4City* gCity;
extern cISC4WaterGrid* gWaterGrid;
struct cRZTimer {
    unsigned char running();
    void elapsed(float* out);
};
struct cRefreshTarget {
    V16 V16 V16 V4 V4 V1 V1
    virtual void f58();
};
struct cVehicleDashboard {
    bool IsActive() { return mController && !mController->f31(0x8000000) && !mController->f31(1); }
    V4 V4
    virtual void setId(unsigned id);
    V16 V1 V1
    virtual void stop();
    char pad_0[0xc];
    unsigned mPanelID;
    char pad_1[0x1c - 0x14];
    cRefreshTarget* field_0x1c;
    char pad_2[0x30 - 0x20];
    cVehicleController* mController;
    char pad_3[0x40 - 0x34];
    float mTopSpeed;
    unsigned char field_0x44;
    char pad_4[0x48 - 0x45];
    cRZTimer mTimer;
    char pad_5[0xa4 - 0x49];
    cRZAutoRefCount<cIGZWin> mWindow;
    void Update();
};

#pragma code_seg(".text$00566000")
void cVehicleDashboard::Update()
{
    if (IsActive())
    {
        cRZString text;
        cS3DVector3 pos0, rot;
        mController->getPos(&pos0.x);
        mController->getRot(&rot);
        cVehicle* vehicle = mController->occ(0x10);
        if (vehicle)
        {
            if (vehicle->field_0x9c == kNoSpeedLimit || vehicle->field_0x114 == 0)
            {
                mPanelID = 0xc16c4e1b;
                setId(0xc16c4e1b);
            }
            else
            {
                unsigned t = vehicle->field_0x114;
                mPanelID = t;
                setId(t);
            }
        }
        if (mWindow)
        {
            cRZAutoRefCount<cGaugeControl> gauge;
            cRZAutoRefCount<cIndicatorControl> indicator;
            cRZAutoRefCount<cTextControl> caption;
            if (vehicle)
            {
                if (mWindow->child(0xebcb9403, 0xbcbf1df, gauge.AsPPVoid()))
                {
                    float sp = mController->speed();
                    gauge->setMin(0.0f);
                    gauge->setMax(mTopSpeed);
                    gauge->setVal(sp);
                }
                if (mWindow->child(0x2bcb940b, 0xbcbf1df, gauge.AsPPVoid()))
                {
                    float lo;
                    lo = vehicle->field_0x30;
                    float hi = vehicle->field_0x34;
                    float v = vehicle->field_0x2c;
                    float r;
                    if (v < lo)
                    {
                        r = lo;
                    }
                    else
                    {
                        if (v > hi)
                        {
                            r = hi;
                        }
                        else
                        {
                            r = v;
                        }
                    }
                    gauge->setMin(vehicle->field_0x30);
                    gauge->setMax(vehicle->field_0x34);
                    gauge->setVal(r);
                }
                if (mWindow->child(0x2bcbce68, 0xbcbf1df, gauge.AsPPVoid()))
                {
                    float pos[3];
                    mController->getPos(pos);
                    cISTETerrain* t = gTerrain;
                    char in = t->inBounds(pos[0], pos[2]);
                    if (in)
                    {
                        t->alt(pos[0], pos[2]);
                    }
                    else
                    {
                        t->sea();
                    }
                    float h;
                    if (mController->f5()->f22(0x4004))
                    {
                        if (in)
                        {
                            h = t->alt(pos[0], pos[2]);
                        }
                        else
                        {
                            h = t->sea();
                        }
                    }
                    else
                    {
                        int cx, cz;
                        gCity->cell(pos[0], pos[2], &cx, &cz);
                        if (in)
                        {
                            h = gWaterGrid->alt(cx, cz);
                        }
                        else
                        {
                            h = t->sea();
                        }
                    }
                    float a = pos[1] - h;
                    if (mWindow->child(0xec0ea996, 0x212cdc1f, caption.AsPPVoid()))
                    {
                        cRZString s;
                        FormatString(&s, "%.0f", (double)a);
                        caption->asWin()->setCaption(&s);
                    }
                    gauge->setMin(0.0f);
                    gauge->setMax(100.0f);
                    while (a > 100.0f)
                    {
                        a -= 100.0f;
                    }
                    gauge->setVal(a);
                }
                if (mWindow->child(0x6bcbce73, 0xbcbf1df, gauge.AsPPVoid()))
                {
                    gauge->setMin(-0.5235988f);
                    gauge->setMax(0.5235988f);
                    gauge->setVal(vehicle->field_0x238);
                }
                if (mWindow->child(0x2bf98d69, 0xbcbf1df, gauge.AsPPVoid()))
                {
                    gauge->setMin(vehicle->field_0x248);
                    gauge->setMax(vehicle->field_0x24c);
                    gauge->setVal(vehicle->field_0x250);
                }
                if (mWindow->child(0xebf98d37, 0xbcbf1df, gauge.AsPPVoid()))
                {
                    gauge->setMin(vehicle->field_0x254);
                    gauge->setMax(vehicle->field_0x258);
                    gauge->setVal(vehicle->field_0x25c);
                }
                if (mWindow->child(0x6c0ae7b1, 0xbcbf1df, gauge.AsPPVoid()))
                {
                    gauge->setMin(vehicle->field_0x23c);
                    gauge->setMax(vehicle->field_0x240);
                    gauge->setVal(vehicle->field_0x244);
                }
                if (mWindow->child(0x2c0c1c8c, 0xbcbf1df, gauge.AsPPVoid()))
                {
                    gauge->setMin(vehicle->field_0x260);
                    gauge->setMax(vehicle->field_0x264);
                    gauge->setVal(vehicle->field_0x268);
                }
                if (mWindow->child(0xc16c9b9, 0x8810, indicator.AsPPVoid()))
                {
                    indicator->f5(1, field_0x44);
                }
                if (mWindow->child(0xac0ea9db, 0x212cdc1f, caption.AsPPVoid()))
                {
                    cRZString s;
                    FormatMoney(gCity->budget()->funds(), &s);
                    caption->asWin()->setCaption(&s);
                }
                if (mWindow->childR(0x8c3923ae, 0x212cdc1f, caption.AsPPVoid()))
                {
                    cRZString s;
                    FormatString(&s, "%d", vehicle->field_0x144 - vehicle->field_0x178);
                    caption->asWin()->setCaption(&s);
                    if (mWindow->childR(0x6c3a0a6f, 0x8810, indicator.AsPPVoid()))
                    {
                        indicator->f9(vehicle->field_0x1ff);
                    }
                }
            }
            field_0x1c->f58();
        }
        if (vehicle)
        {
            // one variable for both ratios: they share the slot at [esp+0x10] in the binary
            float ratio = mTopSpeed > 0.0f ? (float)fabs(mController->speed()) / mTopSpeed : 0.0f;
            GetSoundControl()->f7(ratio);
            if (vehicle->field_0x34 > 0.0f)
            {
                if (vehicle->field_0x34 <= vehicle->field_0x30)
                    ratio = (float)fabs(vehicle->field_0x2c) / vehicle->field_0x34;
                else
                    ratio = ((float)fabs(vehicle->field_0x2c) - vehicle->field_0x30) / (vehicle->field_0x34 - vehicle->field_0x30);
            }
            else
                ratio = 0.0f;
            GetSoundControl()->f8(ratio);
        }
    }
    if (mTimer.running())
    {
        float t;
        mTimer.elapsed(&t);
        if (t >= 9000.0f)
        {
            stop();
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00566000
