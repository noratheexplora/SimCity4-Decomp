class cISCPropertyHolder_004CB880;
class cISC4Occupant_004CB880 {
public:
    virtual bool QueryInterface(unsigned int iid, void **out) = 0;
    virtual unsigned int AddRef() = 0;
    virtual unsigned int Release() = 0;
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual unsigned int GetType_004CB880() = 0;
    virtual cISCPropertyHolder_004CB880 *AsPropertyHolder() = 0;
};
bool EvaluateAuraProperty_004CB880(int x, int z, char flag, cISCPropertyHolder_004CB880 *holder, unsigned int propertyID);
#pragma code_seg(".text$004CB880")
bool EvaluateOccupantAura_004CB880(int x, int z, char flag, cISC4Occupant_004CB880 *occupant)
{
    return EvaluateAuraProperty_004CB880(x, z, flag, occupant->AsPropertyHolder(), 0xAA60E745);
}
#pragma code_seg()
// submitted: wave6-d; model claude-opus-5-5
