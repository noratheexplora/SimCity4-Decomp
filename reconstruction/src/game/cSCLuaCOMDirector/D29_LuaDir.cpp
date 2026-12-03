// d29: scalar deleting destructor of the Lua COM director (0x00880150); the class is a
// stand-in (renamed so its inline constructor cannot collide with the real one).
#include "cRZCOMDllDirector.h"

// (Release is the same code as cRZString::IsEqual, "return RemoveRef();",
// which the original's linker folded; an alias keeps one copy here too)
#pragma comment(linker, "/alternatename:?Release@cRZCOMDllDirector@@UAEIXZ=?IsEqual@cRZString@@UBE_NABVcIGZString@@_N@Z")

class cSCLuaCOMDirectorD29 : public cRZCOMDllDirector
{
public:
	cSCLuaCOMDirectorD29() {}
	virtual bool OnStart(cIGZCOM *com);
	virtual uint32_t GetDirectorID() const;
	virtual ~cSCLuaCOMDirectorD29() {}   // 0x00880150 (scalar deleting form)
};

template <class T> struct d29Mk { static T *Make() { return new T; } };
template struct d29Mk<cSCLuaCOMDirectorD29>;
// @place 00880150 ??_GcSCLuaCOMDirectorD29@@UAEPAXI@Z
