// flags: o1
#include "gzcom.h"

struct cLockLike
{
    virtual ~cLockLike();
};

struct cGZPersistResourceFactory
{
    uint32_t pad4;
    cLockLike lockLike;
    virtual ~cGZPersistResourceFactory();
};

#pragma code_seg(".text$00975428")
cGZPersistResourceFactory::~cGZPersistResourceFactory()
{
}
#pragma code_seg()
