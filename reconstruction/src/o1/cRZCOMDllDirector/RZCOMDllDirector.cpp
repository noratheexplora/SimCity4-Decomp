// flags: o1
// cRZCOMDllDirector (see cRZCOMDllDirector.h). QueryInterface, AddRef and
// RemoveRef are placed from the Scion library; the other virtuals not here
// are shared one-line code elsewhere.
#include "cRZCOMDllDirector.h"

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool Unknown03() = 0;
	virtual cIGZFramework *FrameWork() = 0;
};

uint32_t RZGetHeapAllocatedSize();  // 0x00949B47

#pragma code_seg(".text$0090DE52")
uint32_t cRZCOMDllDirector::GetHeapAllocatedSize()
{
	return RZGetHeapAllocatedSize();
}

#pragma code_seg(".text$0090DE57")
bool cRZCOMDllDirector::InitializeCOM(cIGZCOM *com, const cIGZString &libraryPath)
{
	if (com)
	{
		this->com = com;
		framework = com->FrameWork();
		static_cast<cIGZString &>(this->libraryPath) = libraryPath;
		for (std::vector<cRZCOMDllDirector *>::iterator it = childDirectors.begin(); it != childDirectors.end(); ++it)
			(*it)->InitializeCOM(com, libraryPath);
		return true;
	}
	return false;
}

// (only while referenced do the child directors get a say)
#pragma code_seg(".text$0090DEA2")
bool cRZCOMDllDirector::CanUnloadNow()
{
	if (refCount == 0)
	{
		for (std::vector<cRZCOMDllDirector *>::iterator it = childDirectors.begin(); it != childDirectors.end(); ++it)
			if (!(*it)->CanUnloadNow())
				return false;
	}
	return true;
}

#pragma code_seg(".text$0090DECD")
bool cRZCOMDllDirector::GetLibraryPath(cIGZString &path)
{
	path.FromChar(libraryPath.data(), libraryPath.size());
	return true;
}

// child directors first, then this module's own factories
#pragma code_seg(".text$0090DFAC")
bool cRZCOMDllDirector::GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr)
{
	for (std::vector<cRZCOMDllDirector *>::iterator it = childDirectors.begin(); it != childDirectors.end(); ++it)
		if ((*it)->GetClassObject(clsid, iid, outPtr))
			return true;
	ClassObjectMap::iterator entry = classObjectMap.find(clsid);
	if (entry != classObjectMap.end())
	{
		switch ((*entry).second.second)
		{
		case kFactoryFunctionType1:
		{
			cIGZUnknown *object = ((FactoryFunctionPtr1)(*entry).second.first)();
			if (object->QueryInterface(iid, outPtr))
				return true;
			object->AddRef();
			object->Release();
			break;
		}
		case kFactoryFunctionType2:
		{
			FactoryFunctionPtr2 factory = (FactoryFunctionPtr2)(*entry).second.first;
			return factory(iid, outPtr);
		}
		}
	}
	return false;
}

#pragma code_seg(".text$0090E02B")
void cRZCOMDllDirector::EnumClassObjects(ClassObjectEnumerationCallback callback, void *context)
{
	for (std::vector<cRZCOMDllDirector *>::iterator it = childDirectors.begin(); it != childDirectors.end(); ++it)
		(*it)->EnumClassObjects(callback, context);
	for (ClassObjectMap::iterator entry = classObjectMap.begin(); entry != classObjectMap.end(); ++entry)
		callback((*entry).first, 0, context);
}

#pragma code_seg(".text$0090E0A5")
cRZCOMDllDirector::~cRZCOMDllDirector()
{
}

#pragma code_seg(".text$0090E0D4")
void cRZCOMDllDirector::AddDirector(cRZCOMDllDirector *director)
{
	director->InitializeCOM(GZCOM(), libraryPath);
	for (std::vector<cRZCOMDllDirector *>::iterator it = director->childDirectors.begin(); it != director->childDirectors.end(); ++it)
		AddDirector(*it);
	childDirectors.push_back(director);
}

#pragma code_seg(".text$0090E133")
void cRZCOMDllDirector::AddCls(uint32_t clsid, FactoryFunctionPtr1 factory)
{
	classObjectMap.insert(ClassObjectMap::value_type(clsid, FactoryFuncRecord((DummyFunctionPtr)factory, kFactoryFunctionType1)));
}

#pragma code_seg(".text$0090E160")
void cRZCOMDllDirector::AddCls(uint32_t clsid, FactoryFunctionPtr2 factory)
{
	classObjectMap.insert(ClassObjectMap::value_type(clsid, FactoryFuncRecord((DummyFunctionPtr)factory, kFactoryFunctionType2)));
}

#pragma code_seg(".text$0090E18D")
cRZCOMDllDirector::cRZCOMDllDirector()
	: refCount(0), unknown0C(0), com(NULL), framework(NULL)
{
}

#pragma code_seg()
