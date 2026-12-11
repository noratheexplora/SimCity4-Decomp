// @place 0081DA00 ?CancelNameLookup_0081DA00@@YA_NI@Z
#include <string>
#include <list>
#include "cRZString.h"

struct cIRZNameLookupListener_0081DA00 { virtual void v0_0081DA00(); virtual void v1_0081DA00(); virtual void v2_0081DA00(); virtual void v3(); virtual void OnCancel(); };
struct cRZCriticalSection { int Lock(); unsigned char Unlock(); };
struct cRZNameLookupEntry_0081DA00 {
    cIRZNameLookupListener_0081DA00* listener;
    unsigned int id;
    cRZString host;
    unsigned int port;
    cIGZUnknown* lookup;
};
extern cRZCriticalSection gNameLookupLock_0081DA00;
extern std::list<cRZNameLookupEntry_0081DA00> gNameLookups_0081DA00;

bool CancelNameLookup_0081DA00(unsigned int id)
{
    cIGZUnknown* lookup = 0;
    cIRZNameLookupListener_0081DA00* listener = 0;
    gNameLookupLock_0081DA00.Lock();
    for (std::list<cRZNameLookupEntry_0081DA00>::iterator it = gNameLookups_0081DA00.begin(); it != gNameLookups_0081DA00.end(); ++it) {
        if (it->id == id) {
            lookup = it->lookup;
            listener = it->listener;
            gNameLookups_0081DA00.erase(it);
            break;
        }
    }
    gNameLookupLock_0081DA00.Unlock();
    if (lookup) lookup->Release();
    if (listener) listener->OnCancel();
    return lookup != 0;
}
// submitted: noratheexplora
