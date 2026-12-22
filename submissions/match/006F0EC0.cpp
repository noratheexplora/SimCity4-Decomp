// flags: eh
#include <vector>
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

// default fill value of an unset vector component
extern float gUnsetComponent_00B4A5B8;
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent_00B4A5B8), y(gUnsetComponent_00B4A5B8), z(gUnsetComponent_00B4A5B8) {}
};
class cISC4City
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f)
	SLOT4(10) SLOT4(11) SLOT4(12) SLOT4(13) SLOT4(14) SLOT4(15) SLOT(160) SLOT(164) SLOT(168)
	virtual float CellWidthX();                         // +0x16c
	virtual float CellWidthZ();                         // +0x170
};
extern cISC4City *gCity;                                // 0xB43CEC
class cS3DOccupantModel { public: SLOT4(0) SLOT4(1) virtual void GetPosition(cS3DVector3 &position); };   // +0x20
class cStateOccupant
{
public:
	SLOT(00) SLOT(04) SLOT(08)
	virtual cS3DOccupantModel *GetModel();              // +0x0c
	SLOT4(1) SLOT(20) SLOT(24) SLOT(28)
	virtual void SetActive(int active);               // +0x2c
};
class cCellStateMap { public: SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT(90) virtual bool IsCellActive(int x, int z); };   // +0x94
class cOccupantStateUpdater
{
public:
	void Tick(unsigned int elapsed);
	char pad_0x00[0xa18];
	cCellStateMap *cellStates;                              // +0xa18
	int field_0xa1c;
	std::vector<cStateOccupant *> occupants;        // +0xa20
	unsigned int next;                                  // +0xa2c
	int state;                                          // +0xa30, 1 = on
	int countPerTick;                                   // +0xa34
	unsigned int elapsedTime;                           // +0xa38
};
#pragma code_seg(".text$006F0EC0")
void cOccupantStateUpdater::Tick(unsigned int elapsed)
{
	elapsedTime += elapsed;
	if (elapsedTime > 200)
	{
		elapsedTime = 0;
		bool isOn = state == 1;
		unsigned int cellWidthX = static_cast<unsigned int>(gCity->CellWidthX());
		unsigned int cellWidthZ = static_cast<unsigned int>(gCity->CellWidthZ());
		int end = next + countPerTick;
		int count = occupants.size();
		if (end > count)
		{
			end = count;
			state = 0;
		}
		for (; next < end; ++next)
		{
			bool active = isOn;
			cS3DVector3 position;
			cStateOccupant *occupant = occupants[next];
			if (isOn == true)
			{
				occupant->GetModel()->GetPosition(position);
				if (!cellStates->IsCellActive(static_cast<int>(position.x / cellWidthX), static_cast<int>(position.z / cellWidthZ)))
					active = false;
			}
			occupant->SetActive(active);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
