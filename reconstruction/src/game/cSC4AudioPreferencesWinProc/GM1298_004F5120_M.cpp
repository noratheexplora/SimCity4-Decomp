//@@block 004F5120
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct cIGZWin_5120
{
    V1 V1
    virtual unsigned Release();
    V4
    virtual void SetWinProc(void *p);
};
struct Key_5120 { unsigned type, group, instance; };
extern bool DAT_00b21a39;
extern bool DAT_00b21a38;
extern int DAT_00b43cd8;
void __cdecl StaticInit_4f2b70();
void __cdecl ReadPlaylistInfo_4f2910(int which);
void __cdecl ReadTuner_4f22c0();
bool __cdecl SC4CreateWindowFromScript_5f9480(Key_5120 *key, int parent, unsigned id, unsigned clsid, cIGZWin_5120 **out);
class cSC4AudioPreferencesWinProc_5120
{
public:
    virtual void v0();
    cIGZWin_5120 *mWin;
    int m8, mc;
    int m10;
    bool ShowDialog();
    void InsertMusicList();
};
#pragma code_seg(".text$004F5120")
bool cSC4AudioPreferencesWinProc_5120::ShowDialog()
{
    if (!DAT_00b21a39)
    {
        DAT_00b21a39 = true;
        DAT_00b21a38 = false;
        StaticInit_4f2b70();
        ReadPlaylistInfo_4f2910(0);
        ReadPlaylistInfo_4f2910(1);
    }
    if (DAT_00b21a38)
        return true;
    ReadTuner_4f22c0();
    Key_5120 key;
    key.type = 0;
    key.group = 0x96a006b0;
    key.instance = 0xca53f06e;
    if (mWin)
    {
        cIGZWin_5120 *w = mWin;
        mWin = 0;
        w->Release();
    }
    bool ok = SC4CreateWindowFromScript_5f9480(&key, 0, 0xea53f5db, 0x5386d516, &mWin);
    if (ok)
    {
        if (!m10)
            m10 = DAT_00b43cd8;
        InsertMusicList();
        mWin->SetWinProc(this);
    }
    return ok;
}
#pragma code_seg()

