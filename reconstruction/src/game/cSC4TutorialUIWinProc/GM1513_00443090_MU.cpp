//@@block 00443090
#include <vector>
#define WP_(a,b) a##b
#define WP(a,b) WP_(a,b)
#define W1 virtual void WP(wslot,__COUNTER__)();
#define W4 W1 W1 W1 W1
#define W16 W4 W4 W4 W4
struct cGZWinMgr_3090_00443090;
struct cGZWin_3090_00443090 { cGZWinMgr_3090_00443090 *GetWindowManager(); };
extern cGZWin_3090_00443090 g_win_b21204_00443090;
struct Script_3090_00443090 {
    W4 W1 W1 virtual void s6(); W4 virtual void Pop(int);
    W16 W4 W4 W1 virtual void SetWinMgr(cGZWinMgr_3090_00443090 *);
    W16 W4 W4 W1 W1 virtual int Count(int);
    W4 W1 W1 W1 virtual bool IsTable(int);
};
struct cSC4TutorialTask_3090_00443090 {
    virtual bool QueryInterface(unsigned int, void **); virtual unsigned int AddRef(); virtual unsigned int Release();
    virtual bool Init(Script_3090_00443090 *, int);
    char body[0xfc - 4];
    cSC4TutorialTask_3090_00443090();
};
template <class T> struct AutoRef_3090_00443090 {
    T *p;
    __forceinline AutoRef_3090_00443090(T *q) : p(q) { if (p) p->AddRef(); }
    __forceinline AutoRef_3090_00443090(const AutoRef_3090_00443090 &o) : p(o.p) { if (p) p->AddRef(); }
    __forceinline ~AutoRef_3090_00443090() { if (p) p->Release(); }
    T *operator->() const { return p; }
    operator T *() const { return p; }
};
void *operator new(unsigned int);
struct cSC4TutorialUIWinProc_00443090 {
    char pad[0x44];
    Script_3090_00443090 *script;
    std::vector<AutoRef_3090_00443090<cSC4TutorialTask_3090_00443090> > tasks;
    bool load_task_script();
};
#pragma code_seg(".text$00443090")
bool cSC4TutorialUIWinProc_00443090::load_task_script()
{
    if (Script_3090_00443090 *s0 = script) {
        s0->s6();
        Script_3090_00443090 *s = script;
        s->SetWinMgr(g_win_b21204_00443090.GetWindowManager());
        if (!script->IsTable(-1))
            script->Pop(1);
        else {
            int n = script->Count(-1);
            script->Pop(1);
            tasks.reserve(n);
            if (n > 0) {
                for (int i = 1; i < n + 1; i++) {
                    AutoRef_3090_00443090<cSC4TutorialTask_3090_00443090> task_00443090(new cSC4TutorialTask_3090_00443090);
                    if (task_00443090) {
                        task_00443090->Init(script, i);
                        tasks.push_back(task_00443090);
                    }
                }
                return true;
            }
        }
    }
    return false;
}
#pragma code_seg()


