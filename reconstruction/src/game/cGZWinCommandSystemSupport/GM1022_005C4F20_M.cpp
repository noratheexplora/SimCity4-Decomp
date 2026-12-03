//@@block 005C4F20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct cRZTimer { bool IsTimerRunning(); void Start(); unsigned int GetElapsedTime(); void Restart(); void Delay(unsigned int ms); void Stop(); };
struct CWin { V16 virtual int GetX(); virtual int GetY(); };
struct CCb { V4 V4 V1 V1 virtual void Done(int); };
struct cGZWinCommandSystemSupport {
    void LowLevelSetCursorScreenPosition(int x, int y);
    void MoveCursorToPosition(int x, int y, float speed, bool wait, CCb* cb);
};
#define CB ((char*)this)
#pragma code_seg(".text$005C4F20")
void cGZWinCommandSystemSupport::MoveCursorToPosition(int x, int y, float speed, bool wait, CCb* cb)
{
    float dist = 3.4028235e38f;
    if (speed < 4.0f) speed = 4.0f;
    cRZTimer* t = (cRZTimer*)(CB + 0x28);
    if (!t->IsTimerRunning()) t->Restart();
    do {
        int cx = (*(CWin**)(CB + 0x20))->GetX();
        int cy = (*(CWin**)(CB + 0x20))->GetY();
        float step = (float)t->GetElapsedTime() * speed * 0.001f;
        if (step >= 2.0f) {
            t->Start();
            int dx = x - cx;
            int dy = y - cy;
            dist = (float)sqrt((double)(dy * dy + dx * dx));
            if (step >= dist) break;
            float r = step / dist;
            x = (int)(dx * r + cx);
            y = (int)(dy * r + cy);
            LowLevelSetCursorScreenPosition(x, y);
        }
        if (!wait) {
            cb->Done(1);
            return;
        }
        t->Delay(50);
    } while (dist > 1.0f);
    LowLevelSetCursorScreenPosition(x, y);
    t->Stop();
}
#pragma code_seg()






