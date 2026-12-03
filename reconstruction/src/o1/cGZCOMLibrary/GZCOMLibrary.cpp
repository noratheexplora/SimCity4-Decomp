// flags: o1
// cGZCOMLibrary (see cGZCOMLibrary.h). The Win32 loader calls are wrapped in
// structured exception handlers (__try/__except).
#include "cGZCOMLibrary.h"

// FreeLibrary() wrapper; the path argument is unused (and dropped by the
// compiler from this static function's calls)
#pragma code_seg(".text$0087B2AF")
static void GZCOMFreeLibrary(HINSTANCE handle, const char *path)
{
	__try
	{
		FreeLibrary(handle);
	}
	__except (EXCEPTION_EXECUTE_HANDLER)
	{
	}
}

#pragma code_seg(".text$0087B319")
bool cGZCOMLibrary::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 0x07D4922E)  // GZIID_cIGZCOMLibrary
	{
		*outPtr = static_cast<cIGZCOMLibrary *>(this);
		AddRef();
		return true;
	}
	else if (iid == 1)
	{
		*outPtr = static_cast<cIGZUnknown *>(this);
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0087B33E")
uint32_t cGZCOMLibrary::Release()
{
	return --refCount;
}

#pragma code_seg(".text$0087B345")
void cGZCOMLibrary::GetPath(cIGZString &output) const
{
	output.Copy(libraryPath);
}

#pragma code_seg(".text$0087B3B3")
bool cGZCOMLibrary::Free()
{
	if (loaded)
	{
		if (director)
			director = NULL;
		GZCOMFreeLibrary(handle, libraryPath.ToChar());
		handle = NULL;
		loaded = false;
	}
	return true;
}

#pragma code_seg(".text$0087B357")
bool cGZCOMLibrary::IsLoaded() const
{
	return loaded;
}

#pragma code_seg()
