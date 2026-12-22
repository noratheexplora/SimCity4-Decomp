class cIGZUnknown42_0042D150 {
public:
    virtual bool QueryInterface(unsigned id, void **out);
    virtual void AddRef();
    virtual void Release();
};
class cIGZMessage2_0042D150 : public cIGZUnknown42_0042D150 {
public:
    virtual void vfn_0x0c_0042D150();
    virtual unsigned GetType();        // +0x10
    virtual void vfn_0x14_0042D150();
    virtual void vfn_0x18_0042D150();
    virtual void vfn_0x1c_0042D150();
    virtual void vfn_0x20_0042D150();
    virtual unsigned GetData1();       // +0x24
    virtual void vfn_0x28_0042D150();
    virtual void vfn_0x2c_0042D150();
    virtual void vfn_0x30_0042D150();
    virtual void vfn_0x34_0042D150();
    virtual int GetData2();            // +0x38
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48_0042D150();
    virtual int GetData3();            // +0x4c
    virtual void vfn_0x50_0042D150();
    virtual void vfn_0x54_0042D150();
    virtual void vfn_0x58_0042D150();
    virtual void vfn_0x5c_0042D150();
    virtual void vfn_0x60_0042D150();
    virtual void vfn_0x64_0042D150();
    virtual void vfn_0x68_0042D150();
    virtual void vfn_0x6c_0042D150();
    virtual void vfn_0x70_0042D150();
    virtual void vfn_0x74_0042D150();
    virtual void vfn_0x78_0042D150();
    virtual void vfn_0x7c_0042D150();
    virtual void *GetSender();         // +0x80
};
template <class T> class cRZAutoRefCount {
public:
    cRZAutoRefCount(const cRZAutoRefCount &other) : object(other.object) { if (object) object->AddRef(); }
    ~cRZAutoRefCount() { if (object) object->Release(); }
    cRZAutoRefCount &operator=(T *other);                      // 0x5447B0
    cRZAutoRefCount &operator=(const cRZAutoRefCount &other);  // 0x54DB10
    // codegen-only: __forceinline, plain inline is left as a call in this large function
    __forceinline void Reset() { if (object) { T *old = object; object = 0; old->Release(); } }
    operator T *() const { return object; }
    T *object;
};
struct SimLocation_0042D150 {
    cRZAutoRefCount<cIGZUnknown42_0042D150> occupant;
    int pad_0x04[2];
    int cellX;       // +0x0c
    int cellZ;       // +0x10
    int lotX;        // +0x14
    int lotZ;        // +0x18
    bool flag_0x1c;
    bool isFailed;   // +0x1d
    int pad_0x20[2];
    // implicit copy constructor: 0x425890
    bool IsSamePlace(const SimLocation_0042D150 *other) const;    // 0x431640
};
class cSC4MySimDispatch_0042D150 {
public:
    SimLocation_0042D150 *GetDestination();    // 0x431290
    SimLocation_0042D150 *GetHome();           // 0x4312A0
    SimLocation_0042D150 *GetWork();           // 0x4312B0
    SimLocation_0042D150 *GetCurrent_0042D150();        // 0x698CD0
    bool HasFlags(unsigned mask) const;    // 0x431260
    // codegen-only: __forceinline, plain inline is left as a call in this large function
    __forceinline bool IsAtHome() { return GetCurrent_0042D150()->IsSamePlace(GetHome()); }
    __forceinline bool IsAtWork() { return GetCurrent_0042D150()->IsSamePlace(GetWork()); }
};
class cSpinTimer {
public:
    void Start();                     // 0x89058F
    unsigned GetElapsed();            // 0x890198
    int pad_0x00[6];
};
class cSC4MySim_0042D150;
class cSC4MySimInputControlDispatch_0042D150 {
public:
    static void *operator new(unsigned size);        // 0x5E55E0
    cSC4MySimInputControlDispatch_0042D150(cSC4MySim_0042D150 *sim);   // 0x439E50
    virtual void vfn_0x00_0042D150();
    virtual void vfn_0x04_0042D150();
    virtual void vfn_0x08_0042D150();
    virtual bool Init();              // +0x0c
    int pad_0x04[0x8c / 4];
};
class SimView_0x238_0042D150 {
public:
    virtual void vfn_0x00_0042D150(); virtual void vfn_0x04_0042D150(); virtual void vfn_0x08_0042D150(); virtual void vfn_0x0c_0042D150();
    virtual void vfn_0x10_0042D150(); virtual void vfn_0x14_0042D150(); virtual void vfn_0x18_0042D150(); virtual void vfn_0x1c_0042D150();
    virtual void vfn_0x20_0042D150(); virtual void vfn_0x24_0042D150(); virtual void vfn_0x28_0042D150();
    virtual void SetMode(int mode);   // +0x2c
};
class cISC4Occupant42_0042D150 {
public:
    virtual void vfn_0x00_0042D150(); virtual void vfn_0x04_0042D150(); virtual void vfn_0x08_0042D150(); virtual void vfn_0x0c_0042D150();
    virtual void vfn_0x10_0042D150(); virtual void vfn_0x14_0042D150(); virtual void vfn_0x18_0042D150(); virtual void vfn_0x1c_0042D150();
    virtual void vfn_0x20_0042D150(); virtual void vfn_0x24_0042D150(); virtual void vfn_0x28_0042D150(); virtual void vfn_0x2c_0042D150();
    virtual void vfn_0x30_0042D150(); virtual void vfn_0x34_0042D150(); virtual void vfn_0x38_0042D150(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48_0042D150(); virtual void vfn_0x4c_0042D150();
    virtual void vfn_0x50_0042D150(); virtual void vfn_0x54_0042D150(); virtual void vfn_0x58_0042D150(); virtual void vfn_0x5c_0042D150();
    virtual void vfn_0x60_0042D150(); virtual void vfn_0x64_0042D150(); virtual void vfn_0x68_0042D150(); virtual void vfn_0x6c_0042D150();
    virtual void vfn_0x70_0042D150(); virtual void vfn_0x74_0042D150(); virtual void vfn_0x78_0042D150(); virtual void vfn_0x7c_0042D150();
    virtual void vfn_0x80_0042D150(); virtual void vfn_0x84_0042D150(); virtual void vfn_0x88_0042D150(); virtual void vfn_0x8c();
    virtual void vfn_0x90_0042D150(); virtual void vfn_0x94_0042D150(); virtual void vfn_0x98_0042D150(); virtual void vfn_0x9c_0042D150();
    virtual void vfn_0xa0_0042D150(); virtual void vfn_0xa4_0042D150(); virtual void vfn_0xa8_0042D150(); virtual void vfn_0xac_0042D150();
    virtual void vfn_0xb0_0042D150(); virtual void vfn_0xb4_0042D150(); virtual void vfn_0xb8_0042D150(); virtual void vfn_0xbc_0042D150();
    virtual cIGZUnknown42_0042D150 *vfn_0xc0();   // +0xc0
};
class cISC4View42_0042D150 {     // DAT_00b43dc4_0042D150
public:
    virtual void vfn_0x00_0042D150(); virtual void vfn_0x04_0042D150(); virtual void vfn_0x08_0042D150(); virtual void vfn_0x0c_0042D150();
    virtual void vfn_0x10_0042D150(); virtual void vfn_0x14_0042D150(); virtual void vfn_0x18_0042D150(); virtual void vfn_0x1c_0042D150();
    virtual void vfn_0x20_0042D150(); virtual void vfn_0x24_0042D150(); virtual void vfn_0x28_0042D150(); virtual void vfn_0x2c_0042D150();
    virtual void vfn_0x30_0042D150(); virtual void vfn_0x34_0042D150(); virtual void vfn_0x38_0042D150(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48_0042D150(); virtual void vfn_0x4c_0042D150();
    virtual void vfn_0x50_0042D150(); virtual void vfn_0x54_0042D150(); virtual void vfn_0x58_0042D150(); virtual void vfn_0x5c_0042D150();
    virtual void vfn_0x60_0042D150();
    virtual void SetInputControl(cSC4MySimInputControlDispatch_0042D150 *control, int mode);   // +0x64
};
class cLotLookup42_0042D150 {
public:
    virtual void vfn_0x00_0042D150(); virtual void vfn_0x04_0042D150(); virtual void vfn_0x08_0042D150(); virtual void vfn_0x0c_0042D150();
    virtual void vfn_0x10_0042D150(); virtual void vfn_0x14_0042D150(); virtual void vfn_0x18_0042D150(); virtual void vfn_0x1c_0042D150();
    virtual void vfn_0x20_0042D150(); virtual void vfn_0x24_0042D150(); virtual void vfn_0x28_0042D150();
    virtual const cRZAutoRefCount<cIGZUnknown42_0042D150> *GetCell(int x, int z);   // +0x2c
};
class cISC4City42_0042D150 {     // DAT_00b43c94_0042D150
public:
    virtual void vfn_0x00_0042D150(); virtual void vfn_0x04_0042D150(); virtual void vfn_0x08_0042D150(); virtual void vfn_0x0c_0042D150();
    virtual void vfn_0x10_0042D150(); virtual void vfn_0x14_0042D150(); virtual void vfn_0x18_0042D150(); virtual void vfn_0x1c_0042D150();
    virtual void vfn_0x20_0042D150(); virtual void vfn_0x24_0042D150(); virtual void vfn_0x28_0042D150(); virtual void vfn_0x2c_0042D150();
    virtual void vfn_0x30_0042D150(); virtual void vfn_0x34_0042D150(); virtual void vfn_0x38_0042D150(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48_0042D150(); virtual void vfn_0x4c_0042D150();
    virtual void vfn_0x50_0042D150(); virtual void vfn_0x54_0042D150(); virtual void vfn_0x58_0042D150(); virtual void vfn_0x5c_0042D150();
    virtual void vfn_0x60_0042D150(); virtual void vfn_0x64_0042D150(); virtual void vfn_0x68_0042D150(); virtual void vfn_0x6c_0042D150();
    virtual void vfn_0x70_0042D150(); virtual void vfn_0x74_0042D150(); virtual void vfn_0x78_0042D150(); virtual void vfn_0x7c_0042D150();
    virtual void vfn_0x80_0042D150(); virtual void vfn_0x84_0042D150(); virtual void vfn_0x88_0042D150();
    virtual cLotLookup42_0042D150 *vfn_0x8c();   // +0x8c
};
class cOccupantLookup42_0042D150 {     // DAT_00b43d08_0042D150
public:
    virtual void vfn_0x00_0042D150(); virtual void vfn_0x04_0042D150(); virtual void vfn_0x08_0042D150(); virtual void vfn_0x0c_0042D150();
    virtual void vfn_0x10_0042D150(); virtual void vfn_0x14_0042D150();
    virtual cISC4Occupant42_0042D150 *GetOccupant(int x, int z, int kind);   // +0x18
};
class cSimulator42_0042D150 {     // DAT_00b43d5c_0042D150
public:
    virtual void vfn_0x00_0042D150(); virtual void vfn_0x04_0042D150(); virtual void vfn_0x08_0042D150(); virtual void vfn_0x0c_0042D150();
    virtual void vfn_0x10_0042D150(); virtual void vfn_0x14_0042D150(); virtual void vfn_0x18_0042D150(); virtual void vfn_0x1c_0042D150();
    virtual void vfn_0x20_0042D150(); virtual void vfn_0x24_0042D150(); virtual void vfn_0x28_0042D150(); virtual void vfn_0x2c_0042D150();
    virtual void vfn_0x30_0042D150(); virtual void vfn_0x34_0042D150(); virtual void vfn_0x38_0042D150();
    virtual bool vfn_0x3c();
    virtual bool vfn_0x40();
    virtual bool vfn_0x44();
};
extern cISC4View42_0042D150 *DAT_00b43dc4_0042D150;
extern cISC4City42_0042D150 *DAT_00b43c94_0042D150;
extern cOccupantLookup42_0042D150 *DAT_00b43d08_0042D150;
extern cSimulator42_0042D150 *DAT_00b43d5c_0042D150;
bool PostGameMessage_0042D150(unsigned id, int data1, int data2, int data3, int data4, void *sender);   // 0x5F98C0
void CancelMySimBalloon_0042D150();                                                                    // 0x425150

class cRZBaseSystemService42_0042D150 {     // cSC4MySim_0042D150 +0x00
public:
    virtual void vfn_0x00_0042D150();
    int refCount;
};
class cISC4Advisor42_0042D150 {             // cSC4MySim_0042D150 +0x08
public:
    virtual void vfn_0x00_0042D150(); virtual void vfn_0x04_0042D150(); virtual void vfn_0x08_0042D150(); virtual void vfn_0x0c_0042D150();
    virtual void vfn_0x10_0042D150(); virtual void vfn_0x14_0042D150(); virtual void vfn_0x18_0042D150(); virtual void vfn_0x1c_0042D150();
    virtual void vfn_0x20_0042D150(); virtual void vfn_0x24_0042D150(); virtual void vfn_0x28_0042D150(); virtual void vfn_0x2c_0042D150();
    virtual void vfn_0x30_0042D150(); virtual void vfn_0x34_0042D150(); virtual void vfn_0x38_0042D150(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void SetHeadAnim_0042D150(unsigned id, int data);   // +0x48
    int field_0x0c;
};
class cIGZMessageTarget42_0042D150 {        // cSC4MySim_0042D150 +0x10
public:
    virtual void vfn_0x00_0042D150(); virtual void vfn_0x04_0042D150(); virtual void vfn_0x08_0042D150();
    virtual bool DoMessage(cIGZMessage2_0042D150 *message);   // +0x0c
};
class cSC4Advisor42_0042D150 : public cRZBaseSystemService42_0042D150, public cISC4Advisor42_0042D150, public cIGZMessageTarget42_0042D150 {
public:
    virtual bool DoMessage(cIGZMessage2_0042D150 *message);   // 0x410F30
    int pad_0x14[(0x60 - 0x14) / 4];
    unsigned advisorID;                // +0x60
    int pad_0x64[(0xb8 - 0x64) / 4];
};
class cSC4MySimWinProc42_0042D150 {         // cSC4MySim_0042D150 +0xb8
public:
    virtual void vfn_0x00_0042D150(); virtual void vfn_0x04_0042D150(); virtual void vfn_0x08_0042D150(); virtual void vfn_0x0c_0042D150();
    virtual void vfn_0x10_0042D150(); virtual void vfn_0x14_0042D150(); virtual void vfn_0x18_0042D150(); virtual void vfn_0x1c_0042D150();
    virtual void vfn_0x20_0042D150(); virtual void vfn_0x24_0042D150(); virtual void vfn_0x28_0042D150(); virtual void vfn_0x2c_0042D150();
    virtual void vfn_0x30_0042D150(); virtual void vfn_0x34_0042D150(); virtual void vfn_0x38_0042D150(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48_0042D150(); virtual void vfn_0x4c_0042D150();
    virtual bool vfn_0x50_0042D150();
    virtual void vfn_0x54_0042D150(); virtual void vfn_0x58_0042D150(); virtual void vfn_0x5c_0042D150(); virtual void vfn_0x60_0042D150();
    virtual void vfn_0x64_0042D150(); virtual void vfn_0x68_0042D150(); virtual void vfn_0x6c_0042D150(); virtual void vfn_0x70_0042D150();
    virtual void vfn_0x74_0042D150(); virtual void vfn_0x78_0042D150(); virtual void vfn_0x7c_0042D150(); virtual void vfn_0x80_0042D150();
    virtual void vfn_0x84_0042D150();
    virtual void vfn_0x88_0042D150();
    virtual void vfn_0x8c();
    virtual void vfn_0x90_0042D150(int value);
    virtual void vfn_0x94_0042D150(); virtual void vfn_0x98_0042D150(); virtual void vfn_0x9c_0042D150();
    virtual void vfn_0xa0_0042D150();
    int field_0x04;
    int simState;                      // cSC4MySim_0042D150 +0xc0
    int pad_0x0c[(0xe0 - 0xc4) / 4];
};
class cSC4MySim_0042D150 : public cSC4Advisor42_0042D150, public cSC4MySimWinProc42_0042D150 {
public:
    virtual bool DoMessage(cIGZMessage2_0042D150 *message);

    void SetTrip_0042D150(int fromX, int fromZ, int toX, int toZ, int unused);   // 0x427770
    bool IsNear_0042D150(SimLocation_0042D150 *location);     // 0x4259E0
    int PickIdleOffset_0042D150();                   // 0x4258F0
    void UpdateJob_0042D150();                       // 0x42AA40
    void OnTripFailed_0042D150();                    // 0x42C8E0
    void SimulateBalloons_0042D150(int force);       // 0x428590

    cRZAutoRefCount<cIGZUnknown42_0042D150> homeOccupant;   // +0xe0
    cRZAutoRefCount<cIGZUnknown42_0042D150> homeLot;        // +0xe4
    int lotX;                          // +0xe8
    int lotZ;                          // +0xec
    int cellX;                         // +0xf0
    int cellZ;                         // +0xf4
    int field_0xf8;
    int field_0xfc;                    // +0xfc
    int pad_0x100[(0x20c - 0x100) / 4];
    cSC4MySimDispatch_0042D150 *dispatch;       // +0x20c
    int pad_0x210[(0x244 - 0x210) / 4];
    char pad_0x244;
    bool isVisible;                    // +0x245
    SimView_0x238_0042D150 *view;               // +0x248
    int pad_0x24c[(0x268 - 0x24c) / 4];
    cSpinTimer idleTimer;              // +0x268
    cSpinTimer balloonTimer;           // +0x280
};
#pragma code_seg(".text$0042D150")
bool cSC4MySim_0042D150::DoMessage(cIGZMessage2_0042D150 *message)
{
    switch (message->GetType()) {
    case 0x0bb04126:
        if (vfn_0x50_0042D150()) {
            cSC4MySimInputControlDispatch_0042D150 *control = new cSC4MySimInputControlDispatch_0042D150(this);
            if (control->Init()) {
                DAT_00b43dc4_0042D150->SetInputControl(control, 2);
            }
        }
        break;
    case 0x0b6f3e27:
        message->GetData1();
        break;
    case 0x26d31ec1:
        vfn_0x84_0042D150();
        vfn_0x8c();
        vfn_0x90_0042D150(0);
        break;
    case 0x2ba06b99:
        switch (message->GetData1()) {
        case 0x4bb2cfc0:
            SetTrip_0042D150(message->GetData3(), message->GetData2(), -1, -1, 0);
            break;
        case 0x4bb2d020:
            SetTrip_0042D150(-1, -1, message->GetData3(), message->GetData2(), 0);
            break;
        case 0x2bac398f:
            if (view) {
                idleTimer.Start();
                if (isVisible && IsNear_0042D150(dispatch->GetDestination())) {
                    PostGameMessage_0042D150(0x4bc42c48, 0, 0, 0, 0, static_cast<cSC4MySimWinProc42_0042D150 *>(this));
                    view->SetMode(1);
                }
            }
            break;
        case 0x4bb71a7e: {
            SimLocation_0042D150 destination(*dispatch->GetDestination());
            if (destination.IsSamePlace(dispatch->GetHome())) {
                if (simState != 1)
                    simState = 5;
            } else if (destination.IsSamePlace(dispatch->GetWork())) {
                simState = 4;
            } else {
                simState = 6;
            }
            PostGameMessage_0042D150(0x4bc42c48, 0, 0, 0, 0, static_cast<cSC4MySimWinProc42_0042D150 *>(this));
            break;
        }
        case 0xeba06bd0:
            PickIdleOffset_0042D150();
            break;
        case 0xeba06bf4: {
            SimLocation_0042D150 work(*dispatch->GetWork());
            if (!work.occupant) {
                int x = work.lotX, z = work.lotZ;
                const cRZAutoRefCount<cIGZUnknown42_0042D150> *cell = DAT_00b43c94_0042D150->vfn_0x8c()->GetCell(x, z);
                if (cell)
                    homeLot = *cell;
                if (homeLot) {
                    lotX = x;
                    lotZ = z;
                    cellX = work.cellX;
                    cellZ = work.cellZ;
                    field_0xfc = 0;
                    UpdateJob_0042D150();
                    SetHeadAnim_0042D150(0xaa3edbb1, 0);
                    homeOccupant.Reset();
                }
            } else {
                int x = work.cellX, z = work.cellZ;
                homeOccupant = DAT_00b43d08_0042D150->GetOccupant(x, z, 0)->vfn_0xc0();
                if (homeOccupant) {
                    cellX = x;
                    cellZ = z;
                    field_0xfc = 0;
                    homeLot.Reset();
                    UpdateJob_0042D150();
                    SetHeadAnim_0042D150(0xaa3edbb1, 0);
                    return true;
                }
            }
            break;
        }
        case 0xeba06bd4:
            if (dispatch->IsAtHome()) {
                if (simState == 1) {
                    simState = 2;
                    vfn_0xa0_0042D150();
                }
                simState = 2;
            } else if (dispatch->IsAtWork()) {
                simState = 3;
            }
            if (view) {
                idleTimer.Start();
                if (isVisible && IsNear_0042D150(dispatch->GetDestination())) {
                    PostGameMessage_0042D150(0x4bc42c48, 0, 0, 0, 0, static_cast<cSC4MySimWinProc42_0042D150 *>(this));
                    view->SetMode(4);
                }
            }
            break;
        // The compare tree has a ninth case above 0xeba06c12 whose body only returns true ("ja" at 0x42D433).
        // 0xeba0732e is the only such message id that the dispatcher sends (0x435F3D).
        case 0xeba0732e:
            return true;
        case 0xeba06c12:
            if (view) {
                idleTimer.Start();
                if (isVisible && IsNear_0042D150(dispatch->GetDestination()))
                    view->SetMode(1);
            }
            if (dispatch->GetDestination()->isFailed) {
                OnTripFailed_0042D150();
            } else if (dispatch->HasFlags(0x80) && simState == 1) {
                simState = 2;
                vfn_0xa0_0042D150();
            }
            break;
        }
        break;
    case 0x4b6f3ebf: {
        unsigned id = message->GetData1();
        if (advisorID == id || id == 0)
            CancelMySimBalloon_0042D150();
        break;
    }
    case 0xab6f3e2d: {
        unsigned id = message->GetData1();
        if (advisorID == id || id == 0)
            CancelMySimBalloon_0042D150();
        break;
    }
    case 0x86ad10ee:
        if (simState) {
            cSimulator42_0042D150 *simulator = DAT_00b43d5c_0042D150;
            if (simulator && (simulator->vfn_0x3c() || simulator->vfn_0x40() || simulator->vfn_0x44())) {
                if (balloonTimer.GetElapsed() > 2) {
                    SimulateBalloons_0042D150(1);
                    balloonTimer.Start();
                }
            }
        }
        break;
    case 0x4bc42c48:
        if (message->GetSender() == static_cast<cSC4MySimWinProc42_0042D150 *>(this)) {
            UpdateJob_0042D150();
            SimulateBalloons_0042D150(1);
        }
        break;
    default:
        return cSC4Advisor42_0042D150::DoMessage(message);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
