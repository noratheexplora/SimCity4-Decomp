// @place 006B99F0 ?Update@cSC4EffectList_006B99F0@@QAEXH@Z
#include <list>
struct cSC4Effect_006B99F0 {
    void Tick(int dt);   // 0x6bcf20
    bool IsFinished();   // 0x6bae30
};
struct cSC4EffectList_006B99F0 {
    char pad[0x30];
    std::list<cSC4Effect_006B99F0*> effects;
    void RemoveEffect_006B99F0(cSC4Effect_006B99F0* e, bool destroy); // 0x6b9600
    void Update(int dt);
};

void cSC4EffectList_006B99F0::Update(int dt)
{
    std::list<cSC4Effect_006B99F0*> finished;
    std::list<cSC4Effect_006B99F0*>::iterator it;
    for (it = effects.begin(); it != effects.end(); ++it) {
        cSC4Effect_006B99F0* e = *it;
        e->Tick(dt);
        if (e->IsFinished())
            finished.push_back(e);
    }
    if (!finished.empty()) {
        for (it = finished.begin(); it != finished.end(); ++it)
            RemoveEffect_006B99F0(*it, true);
        finished.clear();
    }
}
// submitted: noratheexplora
