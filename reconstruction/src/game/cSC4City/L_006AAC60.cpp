#include "gzcom.h"

struct cSC4City_006AAC60
{
    uint8_t pad0[0x30];
    uint32_t citySerialNumber;
    void SetCitySerialNumber(uint32_t serialNumber);
};

#pragma code_seg(".text$006AAC60")
void cSC4City_006AAC60::SetCitySerialNumber(uint32_t serialNumber)
{
    citySerialNumber = serialNumber;
}
#pragma code_seg()
