#include "gzcom.h"

struct cSC4City_006026A0
{
    uint8_t pad0[0x28];
    uint32_t difficultyLevel;

    void SetDifficultyLevel(uint32_t level);
};

#pragma code_seg(".text$006026A0")
void cSC4City_006026A0::SetDifficultyLevel(uint32_t level)
{
    difficultyLevel = level;
}
#pragma code_seg()
