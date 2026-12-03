//@@block 005091C0
#include <vector>
struct Tween_509_005091C0 {
    float cur; float target; float duration; float elapsed;
    float GetCurrent();
    __forceinline void Advance(float dtMs)
    {
        if (elapsed < duration) {
            elapsed += dtMs * 0.001f;
            if (elapsed >= duration) {
                elapsed = 0.0f;
                duration = 0.0f;
                cur = target;
            }
        }
    }
};
struct Obj_509_005091C0 {
    virtual void a0_005091C0(); virtual void a1_005091C0(); virtual void a2(); virtual void a3_005091C0();
    virtual void a4_005091C0(); virtual void a5_005091C0(); virtual void a6_005091C0(); virtual void a7_005091C0();
    virtual void a8(); virtual void a9_005091C0(); virtual void a10_005091C0(); virtual void a11_005091C0();
    virtual void a12_005091C0(); virtual void a13_005091C0(); virtual void a14_005091C0(); virtual void a15_005091C0();
    virtual void a16_005091C0(); virtual void a17_005091C0(); virtual void SetFade(bool on, float v);
};
struct Auto_509_005091C0 {
    char pad[0x110];
    std::vector<Obj_509_005091C0 *> objs;
    char pad2[0x1b0 - 0x11c];
    Tween_509_005091C0 tween;
    void UpdateFade(float dtMs);
};
#pragma code_seg(".text$005091C0")
void Auto_509_005091C0::UpdateFade(float dtMs)
{
    float before = tween.GetCurrent();
    tween.Advance(dtMs);
    float now;
    now = tween.GetCurrent();
    if (now != before) {
        for (std::vector<Obj_509_005091C0 *>::iterator it = objs.begin(); it != objs.end(); ++it) {
            if (*it) {
                if (now < 1.0f)
                    (*it)->SetFade(true, now);
                else
                    (*it)->SetFade(false, 1.0f);
            }
        }
    }
}
#pragma code_seg()


