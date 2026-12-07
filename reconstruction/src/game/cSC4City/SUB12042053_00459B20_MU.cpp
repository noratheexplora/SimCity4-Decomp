#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cIGZString;
struct CKey_00459B20 { unsigned type, group, inst; };
struct CKeyC_00459B20 { unsigned type, group, inst; CKeyC_00459B20(unsigned t, unsigned g, unsigned i) : type(t), group(g), inst(i) {} };
struct IDB_00459B20 { V16 V4 virtual int GetSize(void *k); V4 V1 V1 V1 virtual int Read(void *k, void *buf, int *size); };
struct IProps_00459B20 { V16 V4 V4 V4 V1 virtual bool Load(void *k, void *buf, int size); };
bool FileExists(const cIGZString &);
IDB_00459B20 *OpenDB_00459B20(const cIGZString &, int, int);
void CloseDB_00459B20(IDB_00459B20 *);
bool LoadDefaultA_00459B20(IProps_00459B20 *);
void LoadDefaultB_00459B20(IProps_00459B20 *);
void *NewArr_00459B20(unsigned);
void DelArr_00459B20(void *);
struct CityX_00459B20 {
    char p[0x204]; bool loaded;
    void LoadProps(IProps_00459B20 *dst, const cIGZString &path, bool reset);
};
#pragma code_seg(".text$00459B20")
void CityX_00459B20::LoadProps(IProps_00459B20 *dst, const cIGZString &path, bool reset)
{
    bool ok = false;
    if (reset)
        loaded = false;
    if (!loaded && FileExists(path)) {
        IDB_00459B20 *db = OpenDB_00459B20(path, 0, 1);
        if (db) {
            CKey_00459B20 k1 = { 0x8a2482b9, 0x4a2482bb, 0 };
            int size = db->GetSize(&k1);
            if (size != -1) {
                void *buf = NewArr_00459B20(size);
                if (db->Read(&k1, buf, &size) && dst->Load(&k1, buf, size))
                    ok = true;
                DelArr_00459B20(buf);
                if (ok) {
                    CKey_00459B20 k2 = { 0x2026960b, 0x4a2482bb, 1 };
                    size = db->GetSize(&k2);
                    if (size != -1) {
                        buf = NewArr_00459B20(size);
                        if (db->Read(&k2, buf, &size))
                            dst->Load(&k2, buf, size);
                        DelArr_00459B20(buf);
                    }
                    CKey_00459B20 k3 = { 0x8a2482b9, 0x4a2482bb, 2 };
                    size = db->GetSize(&k3);
                    if (size != -1) {
                        buf = NewArr_00459B20(size);
                        if (db->Read(&k3, buf, &size))
                            dst->Load(&k3, buf, size);
                        DelArr_00459B20(buf);
                    }
                    CKey_00459B20 k4 = { 0x2026960b, 0x4a2482bb, 3 };
                    size = db->GetSize(&k4);
                    if (size != -1) {
                        buf = NewArr_00459B20(size);
                        if (db->Read(&k4, buf, &size))
                            dst->Load(&k4, buf, size);
                        DelArr_00459B20(buf);
                    }
                }
            }
            CloseDB_00459B20(db);
            if (ok)
                goto done;
        }
    }
    if (!LoadDefaultA_00459B20(dst))
        LoadDefaultB_00459B20(dst);
done:
    loaded = true;
}
#pragma code_seg()
// submitted: draft4-b; model claude-opus-5-5
