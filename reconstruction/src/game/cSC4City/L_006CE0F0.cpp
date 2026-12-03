#include "gzcom.h"

struct cSC4City_006CE0F0
{
    uint8_t pad0[0x48];
    uint32_t birthDate;

    void SetBirthDate(uint32_t date);
};

#pragma code_seg(".text$006CE0F0")
void cSC4City_006CE0F0::SetBirthDate(uint32_t date)
{
    birthDate = date;
}
#pragma code_seg()
