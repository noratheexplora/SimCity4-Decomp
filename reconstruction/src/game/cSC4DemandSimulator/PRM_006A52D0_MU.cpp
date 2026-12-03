//@@block 006A52D0
#include <map>
struct I6a5_006A52D0 {
    virtual void v0_006A52D0(); virtual void AddRef(); virtual void Release(); virtual void v3();
    virtual void Shutdown(); virtual void v5_006A52D0(); virtual unsigned long GetID();
};
struct C6a5_006A52D0 { char pad[0x50]; std::map<unsigned long, I6a5_006A52D0 *> m; bool F(I6a5_006A52D0 *x); };
#pragma code_seg(".text$006A52D0")
bool C6a5_006A52D0::F(I6a5_006A52D0 *x)
{
    if (x)
    {
        unsigned long key = x->GetID();
        std::map<unsigned long, I6a5_006A52D0 *>::iterator it = m.find(key);
        if (it != m.end())
        {
            I6a5_006A52D0 *old = (*it).second;
            old->Shutdown();
            old->Release();
            (*it).second = x;
            x->AddRef();
            return true;
        }
        m[key] = x;
        x->AddRef();
        return true;
    }
    return true;
}
#pragma code_seg()
