// flags: o1
// File search handle teardown (0x91ADEC).
#include <windows.h>
#include <string>
#include "gzcom.h"

// (a string with an out-of-line, non-virtual destructor)
struct sStrD
{
	void *vp;
	std::string s;
	uint32_t rc;
	sStrD();                              // 0x00578390
	~sStrD();                             // 0x00414250
};

// (as RZFileFindData of RZFindFileFirst.cpp, but with the members' destructors out of line)
struct sFindDataD
{
	sStrD name;              // +0x00
	bool isDirectory;        // +0x14
	sStrD findPattern;       // +0x18
	HANDLE osHandle;         // +0x2C
	~sFindDataD();
};

#pragma code_seg(".text$0091ADEC")
sFindDataD::~sFindDataD()
{
}

#pragma code_seg()
