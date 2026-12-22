#include <vector>
// codegen-only: unsigned long -> a one-word struct of its own, because the vector copy constructor this function calls
// (0x462F00) is a separate copy from those of vector<unsigned long>, <unsigned>, <int>, <float> and <void *>.
struct cBufferName_009913B0 { unsigned long value; };
class cIGZGraphicDriver_009913B0
{
public:
	virtual void vfn_0x00_009913B0(); virtual void vfn_0x04_009913B0(); virtual void vfn_0x08_009913B0(); virtual void vfn_0x0c_009913B0();
	virtual void vfn_0x10_009913B0(); virtual void vfn_0x14_009913B0(); virtual void vfn_0x18_009913B0(); virtual void vfn_0x1c_009913B0();
	virtual void vfn_0x20_009913B0(); virtual void vfn_0x24_009913B0(); virtual void vfn_0x28_009913B0(); virtual void vfn_0x2c_009913B0();
	virtual void vfn_0x30_009913B0(); virtual void vfn_0x34_009913B0(); virtual void vfn_0x38_009913B0(); virtual void vfn_0x3c_009913B0();
	virtual void vfn_0x40_009913B0(); virtual void vfn_0x44_009913B0(); virtual void vfn_0x48_009913B0(); virtual void vfn_0x4c_009913B0();
	virtual void vfn_0x50_009913B0(); virtual void vfn_0x54_009913B0(); virtual void vfn_0x58_009913B0(); virtual void vfn_0x5c_009913B0();
	virtual void vfn_0x60_009913B0(); virtual void vfn_0x64_009913B0(); virtual void vfn_0x68_009913B0(); virtual void vfn_0x6c_009913B0();
	virtual void vfn_0x70_009913B0(); virtual void vfn_0x74_009913B0(); virtual void vfn_0x78_009913B0(); virtual void vfn_0x7c_009913B0();
	virtual void vfn_0x80_009913B0(); virtual void vfn_0x84_009913B0(); virtual void vfn_0x88_009913B0(); virtual void vfn_0x8c_009913B0();
	virtual void ReleaseBuffers(unsigned count, const cBufferName_009913B0 *names);   // +0x90
};
class cIGZGraphicSystem
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object);   // +0x0
	virtual unsigned long AddRef();   // +0x4
	virtual unsigned long Release();   // +0x8
	virtual cIGZGraphicDriver_009913B0 *GetDriver();   // +0xC
};
class cIGZService_009913B0
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object);   // +0x0
};
struct cGraphicSystemPtr
{
	cIGZGraphicSystem *object;
	cGraphicSystemPtr() : object(0) {}
	~cGraphicSystemPtr() { if (object) object->Release(); }
	void **AsPPVoid() { return reinterpret_cast<void **>(&object); }
	cIGZGraphicSystem *operator->() const { return object; }
};
cIGZService_009913B0 *GetGraphicSystemService_009913B0();   // 0x913C1A
class cGZBufferSimGLCache_009913B0
{
public:
	void ShutdownCache();
	char pad_0x0[0x14];
	std::vector<cBufferName_009913B0> bufferNames;   // +0x14
};
#pragma code_seg(".text$009913B0")
void cGZBufferSimGLCache_009913B0::ShutdownCache()
{
	if (!bufferNames.empty())
	{
		cIGZService_009913B0 *service = GetGraphicSystemService_009913B0();
		cGraphicSystemPtr system;
		if (service->QueryInterface(0xc47b747c, system.AsPPVoid()))
		{
			cIGZGraphicDriver_009913B0 *driver = system->GetDriver();
			if (driver)
			{
				std::vector<cBufferName_009913B0> names(bufferNames);
				bufferNames.clear();
				driver->ReleaseBuffers(names.size(), &names[0]);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
