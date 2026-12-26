// The particle manager singleton (DAT_00b22c30) counts its users: 0x00585110
// opens it for the first user, this function closes it after the last one.
class cSC4ServiceList_00583860
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void Remove(void *service, unsigned int priority);   // +0x18
};
cSC4ServiceList_00583860 *GetServiceList_00602600();

class cSC4ParticleManager_00583860;

class cISC43DRender_00583860
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void RemoveViewObject(cSC4ParticleManager_00583860 *manager);   // +0x84
};
extern cISC43DRender_00583860 *DAT_00b43dd0;

class cSC4ParticleManager_00583860
{
public:
	virtual void vfn_0x00(); virtual void AddRef(); virtual void Release();
	void Close();
private:
	char pad_0x04[0x0c - 0x04];
	char service[0x30 - 0x0c];   // +0x0C, the second interface
	int userCount;               // +0x30
};
extern cSC4ParticleManager_00583860 *DAT_00b22c30;

inline void cSC4ParticleManager_00583860::Close()
{
	if (--userCount == 0)
	{
		cSC4ServiceList_00583860 *services = GetServiceList_00602600();
		if (services)
			services->Remove(service, 0xc0);
		if (DAT_00b43dd0)
			DAT_00b43dd0->RemoveViewObject(this);
		DAT_00b22c30->Release();
		DAT_00b22c30 = 0;
	}
}

#pragma code_seg(".text$00583860")
void CloseParticleManager_00583860()
{
	DAT_00b22c30->Close();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
