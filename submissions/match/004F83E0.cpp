// 004F83E0: cSC4AudioSoundManager::_HandleEnumerateSounds (Mac name). Names of the message payload classes and of the
// enumerator call are descriptive. The bodies of 0x4F20C0 (constructor) and 0x4F20A0 (AsPPVoid) are visible in the original:
// the source pointer stays in ebx over the calls (not byte-verified here).
#include <list>
struct cISC4AudioSoundVisitor { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); virtual bool OnSound(unsigned); };
template <class T> struct cRZAutoRefCount {
    cRZAutoRefCount() : p(0) {}
    cRZAutoRefCount(T* q) : p(q) { if (p) p->AddRef(); }
    ~cRZAutoRefCount() { if (p) p->Release(); }
    void** AsPPVoid()
    {
        if (p)
        {
            T* old = p;
            p = 0;
            old->Release();
        }
        return (void**)&p;
    }
    T* operator->() const { return p; }
    T* p;
};
struct cSoundRequest { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual cISC4AudioSoundVisitor* GetEnumerator(); };
struct cIGZMessage2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual cSoundRequest* GetVoid1(); };
struct cSC4AudioSoundManager { char pad_0x0[0x48]; std::list<unsigned long> sounds; bool _HandleEnumerateSounds(cIGZMessage2*); };
#pragma code_seg(".text$004F83E0")
bool cSC4AudioSoundManager::_HandleEnumerateSounds(cIGZMessage2* msg)
{
    try
    {
        cRZAutoRefCount<cISC4AudioSoundVisitor> source(msg->GetVoid1()->GetEnumerator());
        cRZAutoRefCount<cISC4AudioSoundVisitor> enumerator;
        if (!source->QueryInterface(0xea4fc425, enumerator.AsPPVoid()))
            return false;
        for (std::list<unsigned long>::iterator it = sounds.begin(), end = sounds.end(); it != end; ++it)
        {
            if (!enumerator->OnSound(*it))
                return true;
        }
    }
    catch (...)
    {
        return false;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
