// flags: o1
// Tiny virtual methods whose classes are declared elsewhere (stand-in classes).
typedef unsigned int uint32_t;

// (cRZIniFile::GetPath, shared by ICF with cRZFile::GetPath: the path string at +4)
class cRZPathHolder
{
public:
	virtual void Slot0();
	const void *GetPath() const;
protected:
	char path[0x14];
};

#pragma code_seg(".text$0091C570")
const void *cRZPathHolder::GetPath() const
{
	return path;
}

// (cRZLanguageManager::CanSwitchToCountry)
class cRZLanguageManagerStub
{
public:
	virtual bool CanSwitchToCountry(uint32_t country);
};

#pragma code_seg(".text$0091559A")
bool cRZLanguageManagerStub::CanSwitchToCountry(uint32_t country)
{
	return true;
}
#pragma code_seg()
