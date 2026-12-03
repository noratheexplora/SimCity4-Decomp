#include "gzcom.h"

class cSC4EffectsMgr_00602120;
extern cSC4EffectsMgr_00602120 *gEffectsMgr;

#pragma code_seg(".text$00602120")
bool SetEffectsMgr_00602120(cSC4EffectsMgr_00602120 *mgr)
{
    gEffectsMgr = mgr;
    return true;
}
#pragma code_seg()
