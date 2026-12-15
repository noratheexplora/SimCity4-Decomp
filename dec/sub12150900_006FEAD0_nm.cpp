#include <string>

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class __declspec(novtable) cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned long riid, void **ppvObj) = 0;
	virtual unsigned long AddRef() = 0;
	virtual unsigned long Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *s) = 0;
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString(const char *src);   // 0x00408480
	virtual ~cRZString() {}
	virtual bool QueryInterface(unsigned long riid, void **ppvObj);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual void FromChar(const char *s);
protected:
	unsigned long refCount;
};

struct IRef { V1 virtual void AddRef(); };

// cISC4SimGrid: +0xc Init, +0x18 SetId, +0x24 Create(size), +0x28 size, +0x30/+0x34 extents
struct cISC4SimGrid
{
	V1 virtual void AddRef(); V1
	virtual void Init();
	V1 V1
	virtual void SetId(unsigned long id);
	V1 V1
	virtual void Create(int size);
	virtual int GetSize();
	V1
	virtual int GetCellCountX();
	virtual int GetCellCountZ();
};

struct IGridSource { V4 V4 V4 V1 V1 V1 virtual cISC4SimGrid *GetGrid(); };   // +0x3c
struct IObjRegistry { V16 V16 virtual IRef *Get(unsigned long id); };       // +0x80
struct IDemandSim { V4 V1 V1 virtual IRef *Get(unsigned long id, unsigned long arg); };   // +0x18
struct IMsgServer { V1 virtual void AddRef(); V1 V1 V1 virtual bool AddNotification(void *target, unsigned long id); };
struct ISimulator { V16 V1 V1 V1 virtual bool AddAgent(void *target, int interval, cRZString *name, int flags); };   // +0x4c
struct IStatistics { V4 V4 V4 V1 virtual bool Register(unsigned long id, int kind); };   // +0x34
struct IBudgetLine { V16 V1 V1 virtual void Set(int a, int b); };   // +0x48
struct IDepartment
{
	V1 virtual void AddRef(); V1 V1 V1
	virtual void SetName(unsigned long group, unsigned long id);   // +0x14
	V4 V1
	virtual void SetPercentage(void *p, int b);                     // +0x2c
	V1
	virtual void SetThreshold(void *p);                             // +0x34
	V1 V1 V1
	virtual void SetFlags(int a, int b);                            // +0x44
	V1 V1
	virtual IBudgetLine *GetLine(int i);                            // +0x50
};
struct IBudgetSim { V16 V4 V4 V1 virtual IDepartment *GetDepartment(unsigned long id, unsigned long kind); };   // +0x64
struct ICity { V16 V16 V16 V4 virtual IRef *GetBudgetSimulator(); };   // +0xd0

void *G20NewArray(unsigned n);

// the 0x44-byte sim grids (U8: 00A878C0, U16: 00A87D40, Float32: 00A87C20)
extern char VT_00a80784[];
struct GridA { void *vt0; };
struct GridB { void *vt1; __forceinline GridB() { vt1 = VT_00a80784; } };
struct GridBase : GridA, GridB
{
	bool m8;
	int mC;
	unsigned m10;
	int m14;
	int m18;
	char pad_0x1c[0x38 - 0x1c];
	int m38, m3c, m40;
	void *operator new(unsigned n) { return G20NewArray(n); }
};
extern char VT_00a878c0[], VT_00a878a4[], VT_00a87d40[], VT_00a87d24[], VT_00a87c20[], VT_00a87c04[];
struct GridU8 : GridBase
{
	__forceinline GridU8() { vt0 = VT_00a878c0; vt1 = VT_00a878a4; m8 = false; mC = 0; m10 = 0x49b9e602; m18 = 0; m38 = 0; m3c = 0; m40 = 0; }
};
struct GridU16 : GridBase
{
	__forceinline GridU16() { vt0 = VT_00a87d40; vt1 = VT_00a87d24; m8 = false; mC = 0; m10 = 0x49b9e604; m18 = 0; m38 = 0; m3c = 0; m40 = 0; }
};
struct GridF32 : GridBase
{
	__forceinline GridF32() { vt0 = VT_00a87c20; vt1 = VT_00a87c04; m8 = false; mC = 0; m10 = 0x49b9e60a; m18 = 0; m38 = 0; m3c = 0; m40 = 0; }
};

struct SC4Rect
{
	int x0, z0, x1, z1;
	__forceinline SC4Rect() {}
	__forceinline SC4Rect(int ax0, int az0, int ax1, int az1) : x0(ax0), z0(az0), x1(ax1), z1(az1) {}
	__forceinline void Set(int ax0, int az0, int ax1, int az1)
	{
		x0 = ax0;
		z0 = az0;
		x1 = ax1;
		z1 = az1;
	}
	__forceinline void Normalize()
	{
		if (x1 < x0)
			x1 = x0;
		if (z1 < z0)
			z1 = z0;
	}
};

struct GridVec { cISC4SimGrid **start, **finish, **eos; unsigned size() const { return finish - start; } };

extern bool DAT_00b4af8c;
extern ICity *DAT_00b43cec;
extern IObjRegistry *DAT_00b43d68;
extern IRef *DAT_00b43d0c;
extern IDemandSim *DAT_00b43d74;
extern IMsgServer *DAT_00b43ccc;
extern ISimulator *DAT_00b43d5c;
extern IStatistics *DAT_00b43dc0;
extern unsigned long DAT_00ab2b7c[];
extern unsigned long DAT_00ab2ba4[];
extern char DAT_00b0d440[];

struct cSC4ResidentialSimulator
{
	void *vt0;
	void *target;                    // +0x04 message target
	int m08;
	bool initialized;                // +0x0c
	bool tractsSet;                  // +0x0d
	char pad_0x0e[2];
	int m10;
	IMsgServer *messageServer;       // +0x14
	ICity *city;                     // +0x18
	IRef *obj1c;                     // +0x1c
	IObjRegistry *obj20;             // +0x20
	IRef *demand;                    // +0x24
	IGridSource *obj28;              // +0x28
	IRef *obj2c;                     // +0x2c
	IRef *obj30;                     // +0x30
	int proximitySize;               // +0x34
	cISC4SimGrid *proximity[3];      // +0x38
	int gridSize;                    // +0x44
	cISC4SimGrid *population[3];     // +0x48
	cISC4SimGrid *averageAge;        // +0x54
	GridVec vec58;                   // +0x58
	GridVec vec64;                   // +0x64
	cISC4SimGrid *schoolGrade;       // +0x70
	cISC4SimGrid *hospitalGrade;     // +0x74
	int tractSize;                   // +0x78
	cISC4SimGrid *eq[3];             // +0x7c
	cISC4SimGrid *hq[3];             // +0x88
	int fundingTicks;                // +0x94
	char pad_0x98[0xa4 - 0x98];
	int populationTotal;             // +0xa4
	int ma8;                         // +0xa8
	char pad_0xac[0xd0 - 0xac];
	IBudgetSim *budgetSim;           // +0xd0
	char pad_0xd4[4];
	int healthThreshold;             // +0xd8
	char pad_0xdc[0x120 - 0xdc];
	IDepartment *healthDept[2];      // +0x120
	int healthPct;                   // +0x128
	char pad_0x12c[0x138 - 0x12c];
	int eduThreshold;                // +0x138
	char pad_0x13c[0x180 - 0x13c];
	IDepartment *eduDept[2];         // +0x180
	int eduPct;                      // +0x188
	char pad_0x18c[0x194 - 0x18c];
	int ordinance194;                // +0x194
	int ordinance198;                // +0x198
	char pad_0x19c[0x328 - 0x19c];
	unsigned char rectState;         // +0x328
	char pad_0x329[3];
	int m32c;                        // +0x32c
	int m330;                        // +0x330
	char pad_0x334[4];
	SC4Rect rect;                    // +0x338
	int m348;                        // +0x348
	int m34c;                        // +0x34c
	int tunables;                    // +0x350

	void ReadSimulatorTunableValues();                 // 0x006FBAB0
	void GetOrdinanceEffects(int *a, int *b);          // 0x006FE0F0
	void ReadTunablePopulationValues(int *values);     // 0x006FC0C0
	bool Init();
};

#pragma code_seg(".text$006FEAD0")
bool cSC4ResidentialSimulator::Init()
{
	if (!DAT_00b4af8c)
		DAT_00b4af8c = true;

	if (!city) { city = DAT_00b43cec; ((IRef *)city)->AddRef(); }
	if (!obj20) { obj20 = DAT_00b43d68; ((IRef *)obj20)->AddRef(); }
	if (!obj1c) { obj1c = DAT_00b43d0c; obj1c->AddRef(); }
	if (!obj28)
	{
		obj28 = (IGridSource *)DAT_00b43d68->Get(0x1010);
		((IRef *)obj28)->AddRef();
		obj2c = DAT_00b43d68->Get(0x1020);
		obj2c->AddRef();
		obj30 = DAT_00b43d68->Get(0x1030);
		obj30->AddRef();
	}
	if (!demand)
	{
		demand = DAT_00b43d74->Get(0x1000, 0);
		if (!demand)
			return false;
		demand->AddRef();
	}
	if (!messageServer)
	{
		messageServer = DAT_00b43ccc;
		if (!messageServer)
			return false;
		messageServer->AddRef();
		messageServer->AddNotification(&target, 0x99ef1142);
		messageServer->AddNotification(&target, 0x99ef1143);
	}
	if (!budgetSim)
	{
		budgetSim = (IBudgetSim *)city->GetBudgetSimulator();
		((IRef *)budgetSim)->AddRef();
	}
	ISimulator *simulator = DAT_00b43d5c;
	if (!simulator)
		return false;
	cRZString name("cSC4ResidentialSimulator");
	simulator->AddAgent(&target, 0, &name, 2);
	simulator->AddAgent(&target, 10, &name, 2);
	simulator->AddAgent(&target, 6, &name, 2);
	simulator->AddAgent(&target, 4, &name, 2);

	IStatistics *stats = DAT_00b43dc0;
	unsigned long id = 0xca545cca;
	int count = 9;
	do
	{
		stats->Register(id - 0x1f, 2);
		stats->Register(id, 2);
		++id;
	} while (--count);
	stats->Register(0x4a8a3fe2, 2);
	stats->Register(0x4a8a3fe5, 2);

	if (!tractsSet)
	{
		int size = obj28->GetGrid()->GetSize();
		gridSize = size;
		populationTotal = 0;
		ma8 = 0;
		tractSize = size;
		fundingTicks = 0;
		tractsSet = true;
	}
	if (!initialized)
	{
		ReadSimulatorTunableValues();
		GetOrdinanceEffects(&ordinance194, &ordinance198);
	}

	if (!proximity[2])
	{
		proximity[2] = (cISC4SimGrid *)new GridU8;
		proximity[2]->AddRef();
		proximity[2]->Init();
		proximity[2]->Create(proximitySize);
		proximity[2]->SetId(0x49d5bc96);
	}
	if (!proximity[1])
	{
		proximity[1] = (cISC4SimGrid *)new GridU8;
		proximity[1]->AddRef();
		proximity[1]->Init();
		proximity[1]->Create(proximitySize);
		proximity[1]->SetId(0x49d5bca6);
	}
	if (!proximity[0])
	{
		proximity[0] = (cISC4SimGrid *)new GridU8;
		proximity[0]->AddRef();
		proximity[0]->Init();
		proximity[0]->Create(proximitySize);
		proximity[0]->SetId(0x49d5bcb7);
	}
	if (!population[0])
	{
		for (int i = 0; i < 3; i++)
		{
			population[i] = (cISC4SimGrid *)new GridU16;
			population[i]->AddRef();
			population[i]->Init();
			population[i]->Create(gridSize);
			population[i]->SetId(0x69d5c2a0 + i);
		}
	}
	if (!averageAge)
	{
		averageAge = (cISC4SimGrid *)new GridU8;
		averageAge->AddRef();
		averageAge->Init();
		averageAge->Create(gridSize);
		averageAge->SetId(0x69d5c303);
	}
	if (!*vec58.start)
	{
		for (unsigned i = 0; i < (unsigned)(vec58.finish - vec58.start); i++)
		{
			vec58.start[i] = (cISC4SimGrid *)new GridU8;
			vec58.start[i]->AddRef();
			vec58.start[i]->Init();
			vec58.start[i]->Create(gridSize);
			vec58.start[i]->SetId(DAT_00ab2b7c[i]);
		}
	}
	if (!*vec64.start)
	{
		for (unsigned i = 0; i < vec64.size(); i++)

		{
			vec64.start[i] = (cISC4SimGrid *)new GridU8;
			vec64.start[i]->AddRef();
			vec64.start[i]->Init();
			vec64.start[i]->Create(gridSize);
			vec64.start[i]->SetId(DAT_00ab2ba4[i]);
		}
	}
	if (!schoolGrade)
	{
		schoolGrade = (cISC4SimGrid *)new GridF32;
		schoolGrade->AddRef();
		schoolGrade->Init();
		schoolGrade->Create(gridSize);
		schoolGrade->SetId(0x69d5c324);
	}
	if (!hospitalGrade)
	{
		hospitalGrade = (cISC4SimGrid *)new GridF32;
		hospitalGrade->AddRef();
		hospitalGrade->Init();
		hospitalGrade->Create(gridSize);
		hospitalGrade->SetId(0x69d5c330);
	}
	if (!eq[0])
	{
		for (int i = 0; i < 3; i++)
		{
			eq[i] = (cISC4SimGrid *)new GridF32;
			eq[i]->AddRef();
			eq[i]->Init();
			eq[i]->Create(tractSize);
			eq[i]->SetId(0x69d5c2d0 + i);
		}
	}
	if (!hq[0])
	{
		for (int i = 0; i < 3; i++)
		{
			hq[i] = (cISC4SimGrid *)new GridF32;
			hq[i]->AddRef();
			hq[i]->Init();
			hq[i]->Create(tractSize);
			hq[i]->SetId(0x69d5c2e0 + i);
		}
	}

	if (!healthDept[0])
	{
		healthDept[0] = budgetSim->GetDepartment(0x09188f42, 0x6a357b7f);
		healthDept[0]->AddRef();
		healthDept[0]->SetName(0x6a3ff01c, 0xca493a56);
		healthDept[0]->SetThreshold(&healthThreshold);
		healthDept[0]->SetPercentage(&healthPct, 0);
	}
	if (!healthDept[1])
	{
		healthDept[1] = budgetSim->GetDepartment(0xaa538cb3, 0x6a357b7f);
		healthDept[1]->AddRef();
		healthDept[1]->SetName(0x6a3ff01c, 0xca538d98);
		healthDept[1]->SetThreshold(&healthThreshold);
		healthDept[1]->SetPercentage(DAT_00b0d440, 0);
		healthDept[1]->SetFlags(1, 1);
		healthDept[1]->GetLine(1)->Set(1, 0);
	}
	if (!eduDept[0])
	{
		eduDept[0] = budgetSim->GetDepartment(0x09188f4c, 0x6a357b7f);
		eduDept[0]->AddRef();
		eduDept[0]->SetName(0x6a3ff01c, 0x6a493a66);
		eduDept[0]->SetThreshold(&eduThreshold);
		eduDept[0]->SetPercentage(&eduPct, 0);
	}
	if (!eduDept[1])
	{
		eduDept[1] = budgetSim->GetDepartment(0x4a538cc6, 0x6a357b7f);
		eduDept[1]->AddRef();
		eduDept[1]->SetName(0x6a3ff01c, 0x8a538dac);
		eduDept[1]->SetThreshold(&eduThreshold);
		eduDept[1]->SetPercentage(DAT_00b0d440, 0);
		eduDept[1]->SetFlags(1, 1);
		eduDept[1]->GetLine(1)->Set(1, 0);
	}

	int maxZ = population[0]->GetCellCountZ() - 1;
	int maxX = population[0]->GetCellCountX() - 1;
	rect = SC4Rect(0, 0, maxX, maxZ);
	if (rect.x1 < rect.x0)
		rect.x1 = rect.x0;
	if (rect.z1 < rect.z0)
		rect.z1 = rect.z0;
	m32c = 0;
	m330 = 0;
	rectState = 0;
	if (rect.x0 > 0 || rect.z0 > 0 || rect.x1 < 0 || rect.z1 < 0)
		rectState = 2;

	ReadTunablePopulationValues(&tunables);
	m348 = 0;
	m34c = 0;
	initialized = true;
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006FEAD0
