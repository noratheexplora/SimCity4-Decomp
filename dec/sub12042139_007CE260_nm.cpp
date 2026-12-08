#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct LogFile { V4 virtual char IsOpen(); void WriteLine(const char* p, unsigned int n); };
struct __declspec(novtable) LogStrI { V16 V4 V4 V1 V1 V1 virtual void Sprintf(const char* fmt, ...); };
class LogStr : public LogStrI, public std::string { public: unsigned refCount; };
struct LogProps {
  V1 V1 V1
  virtual int BoolCount(); virtual int IntCount(); virtual int FloatCount();
  virtual char GetBool(int i); virtual int GetInt(int i); virtual float GetFloat(int i);
  V4 V1 V1
  virtual const char* BoolName(int i); virtual const char* IntName(int i); virtual const char* FloatName(int i);
};
struct GfxInfo { char pad[0xf0d]; unsigned char v[0x20]; };
struct GfxMgr { V16 V16 V4 V1 V1 virtual GfxInfo* GetInfo(); };
extern GfxMgr* DAT_00b43c94;
struct cSC4ConfigRuleManager {
  V4 V1 V1 V1 virtual int Recommended(int i);
  char pad0[0x3c];
  LogProps* props;
  char pad1[0x14];
  LogStr str;
  LogFile file;
  void LogOptions();
};
#pragma code_seg(".text$007CE260")
#define WL f->WriteLine(str.c_str(), str.size());
#define LOG0(t) if (f->IsOpen()) { str.Sprintf(t); WL }
#define LOGV(t, o, i) if (f->IsOpen()) { str.Sprintf(t, info->v[(o) - 0xf0d], Recommended(i)); WL }
void cSC4ConfigRuleManager::LogOptions()
{
    LogFile* f = &file;
    if (!f->IsOpen())
        return;
    LOG0("Options")
    LOG0("-------")
    GfxInfo* info = DAT_00b43c94->GetInfo();
    if (info)
    {
    LOGV("Visual Effects       current: %3d recommended: %3d", 0xf0d, 0)
    LOGV("Cars/Sims            current: %3d recommended: %3d", 0xf0e, 1)
    LOGV("Shadows              current: %3d recommended: %3d", 0xf0f, 2)
    LOGV("Atmospheric effects  current: %3d recommended: %3d", 0xf11, 4)
    LOGV("Water effects        current: %3d recommended: %3d", 0xf12, 5)
    LOGV("Software/Hardware    current: %3d recommended: %3d", 0xf13, 6)
    LOGV("Cursor               current: %3d recommended: %3d", 0xf14, 7)
    LOGV("VariableSpeedAutomata current: %3d recommended: %3d", 0xf18, 10)
    LOGV("Translucent UI       current: %3d recommended: %3d", 0xf15, 8)
    LOGV("Graphic Detail       current: %3d recommended: %3d", 0xf16, 9)
    LOGV("Building Load Speed  current: %3d recommended: %3d", 0xf28, 15)
    LOGV("Texture Quality      current: %3d recommended: %3d", 0xf10, 3)
    }
    LOG0("")
    LOG0("Properties")
    LOG0("-------")
    int i;
    for (i = 0; i < props->BoolCount(); i++)
        if (f->IsOpen()) {
            str.Sprintf("%s = %s", props->BoolName(i), props->GetBool(i) ? "true" : "false");
            WL
        }
    LOG0("")
    for (i = 0; i < props->IntCount(); i++)
        if (f->IsOpen()) {
            LogProps* p = props;
            str.Sprintf("%s = %d", p->IntName(i), p->GetInt(i));
            WL
        }
    LOG0("")
    for (i = 0; i < props->FloatCount(); i++)
        if (f->IsOpen()) {
            LogProps* p = props;
            str.Sprintf("%s = %g", p->FloatName(i), (double)p->GetFloat(i));
            WL
        }
    LOG0("")
}
#pragma code_seg()
// submitted: draft5-a; model claude-opus-5-5
// improves: 007CE260
