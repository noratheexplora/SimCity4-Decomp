// cSC4NetworkLotManager::Write: saves the two maps of network lots (by cell key), the first with each lot's configuration id.
#include <hash_map>

struct cIGZOStream {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void SetUint16(unsigned short value);                       // +0x1c
    virtual void vfn_0x20();
    virtual void SetUint32(unsigned long value);                        // +0x24
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool GetError();                                            // +0x48
};

struct cISC4Lot;
struct cISC4NetworkLotConfiguration {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual unsigned long GetID();                                      // +0x10
};
struct cSC4NetworkLot {
    void *field_0x00;
    cISC4Lot *lot;                                                      // +0x04
    cISC4NetworkLotConfiguration *configuration;                        // +0x08
};

bool WriteLot(cIGZOStream *stream, cISC4Lot *lot);                      // 005D99A0

struct cISC4NetworkLotManager { virtual bool vfn_0x00(); };
struct cIGZMessageTarget2 { virtual bool DoMessage(void *message); };
struct cIGZSerializable { virtual bool Write(cIGZOStream *stream); };

class cSC4NetworkLotManager : public cISC4NetworkLotManager, public cIGZMessageTarget2, public cIGZSerializable {
public:
    virtual bool Write(cIGZOStream *stream);

private:
    std::hash_map<unsigned short, cSC4NetworkLot *> networkLots;        // +0x0c
    char pad_0x20[0x58 - 0x20];
    std::hash_map<unsigned short, cISC4Lot *> lots;                     // +0x58
};

#pragma code_seg(".text$0060D6B0")
bool cSC4NetworkLotManager::Write(cIGZOStream *stream)
{
    stream->SetUint16(2);

    stream->SetUint32(networkLots.size());
    for (std::hash_map<unsigned short, cSC4NetworkLot *>::iterator it = networkLots.begin(); it != networkLots.end(); ++it)
    {
        cSC4NetworkLot *networkLot = (*it).second;
        stream->SetUint16((*it).first);
        WriteLot(stream, networkLot->lot);
        unsigned long configurationId = networkLot->configuration->GetID();
        stream->SetUint32(configurationId);
    }

    stream->SetUint32(lots.size());
    for (std::hash_map<unsigned short, cISC4Lot *>::iterator lotIt = lots.begin(); lotIt != lots.end(); ++lotIt)
    {
        cISC4Lot *lot = (*lotIt).second;
        stream->SetUint16((*lotIt).first);
        WriteLot(stream, lot);
    }

    return !stream->GetError();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
