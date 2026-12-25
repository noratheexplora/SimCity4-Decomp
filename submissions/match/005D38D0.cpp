#include <map>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V32 V16 V16

struct cGZPersistResourceKey {
    unsigned type, group, instance;
    cGZPersistResourceKey(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {}
};
struct RawStream {
    V32 V16 V4 virtual unsigned GetAvailable(); V1 virtual unsigned Tell(); virtual void Seek(unsigned pos);
};
struct Stream {
    V1 V1 virtual void Release(); V4 V1 V1 virtual void GetUint32(unsigned &v);
    V4 V4 virtual bool HasError(); V4 V1 virtual RawStream *GetRaw();
};
struct Db {
    V4 V1 virtual bool OpenStream(const cGZPersistResourceKey &k, Stream **out);
    virtual bool CloseStream(Stream *s);
    V4 V1 V1 virtual void SetProgress(float percent);
};
struct Record { V1 V1 virtual void Release(); V1 virtual void Read(Stream *s); };
struct RecordRef {
    Record *p;
    RecordRef() : p(0) {}
    RecordRef(const RecordRef &o) : p(o.p) {}
    Record **AsPPObj() {
        if (p) {
            Record *t = p;
            p = 0;
            t->Release();
        }
        return &p;
    }
    ~RecordRef() { if (p) p->Release(); }
};
struct Entry {
    unsigned count;
    unsigned check;
    std::map<unsigned, RecordRef> records;
};
struct StreamRef {
    Stream *p;
    StreamRef() : p(0) {}
    ~StreamRef() { if (p) p->Release(); }
    Stream **AsPPObj() {
        if (p) {
            Stream *t = p;
            p = 0;
            t->Release();
        }
        return &p;
    }
    Stream *operator->() const { return p; }
};
static const unsigned kMaxRecord = 250000;

class cIGZUnknown {
public:
    virtual bool QueryInterface(unsigned id, void **out);
    virtual unsigned AddRef();
    virtual unsigned Release();
    int refCount;
};
class cIGZDBSegment {
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual bool LoadIndex();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
};
class cGZDBSegmentPackedFile : public cIGZUnknown, public cIGZDBSegment {
public:
    char pad_0x0c[0x1c - 0x0c];
    std::map<unsigned, Entry> entries;
    int mode;
    int totalInstances;
    bool loaded;
    Db *db;
    bool CheckRecord(RawStream *s, unsigned len, unsigned *crc);
    bool CreateRecord(Record **out, unsigned type, unsigned id);
    bool LoadIndex();
};

#pragma code_seg(".text$005D38D0")
bool cGZDBSegmentPackedFile::LoadIndex()
{
    bool result = false;
    if (mode == 1 && !loaded) {
        StreamRef stream;
        cGZPersistResourceKey key(0x499b23fe, 0x299b2d1b, 0);
        if (db->OpenStream(key, stream.AsPPObj())) {
            result = true;
            unsigned version;
            unsigned count;
            unsigned reserved;
            stream->GetUint32(version);
            stream->GetUint32(count);
            stream->GetUint32(reserved);
            if (version != 1)
                result = false;
            else {
                while (count--) {
                    unsigned id;
                    stream->GetUint32(id);
                    std::map<unsigned, Entry>::iterator it =
                        entries.insert(std::map<unsigned, Entry>::value_type(id, Entry())).first;
                    Entry &e = (*it).second;
                    stream->GetUint32(e.count);
                    e.check = 0;
                }
            }
            if (stream->HasError())
                result = false;
            bool closed = db->CloseStream(stream.p);
            if (!closed)
                result = false;
            if (closed && result) {
                StreamRef rec;
                cGZPersistResourceKey key2(0x499b23fe, 0x299b2d1b, 0);
                unsigned total = entries.size();
                unsigned index = 0;
                for (std::map<unsigned, Entry>::iterator it = entries.begin(); it != entries.end(); ++index) {
                    Entry &e = (*it).second;
                    unsigned id = (*it).first;
                    key2.type = id;
                    key2.group = 0x299b2d1b;
                    key2.instance = 0;
                    Db *segment = db;
                    if (segment->OpenStream(key2, rec.AsPPObj())) {
                        RawStream *raw = rec->GetRaw();
                        unsigned n = e.count;
                        if (n < 10000000) {
                            while (n--) {
                                unsigned pos = raw->Tell();
                                unsigned size;
                                rec->GetUint32(size);
                                if (size <= raw->GetAvailable() + pos) {
                                    unsigned crcStored;
                                    rec->GetUint32(crcStored);
                                    unsigned len = size - 8;
                                    unsigned m = std::min(len, kMaxRecord);
                                    unsigned crc = 0;
                                    if (CheckRecord(raw, m, &crc) && (result = crcStored == crc)) {
                                        unsigned recType;
                                        rec->GetUint32(recType);
                                        RecordRef obj;
                                        if (CreateRecord(obj.AsPPObj(), recType, id)) {
                                            try {
                                                obj.p->Read(rec.p);
                                            } catch (...) {
                                                raw->Seek(size + pos);
                                                result = false;
                                                break;
                                            }
                                            unsigned cur = raw->Tell();
                                            unsigned end = size + pos;
                                            if (cur != end)
                                                raw->Seek(end);
                                        } else
                                            raw->Seek(size + pos);
                                        continue;
                                    }
                                    raw->Seek(size + pos);
                                    result = false;
                                    break;
                                }
                                result = false;
                                break;
                            }
                        } else
                            result = false;
                        if (!db->CloseStream(rec.p))
                            result = false;
                        if (e.check != e.count)
                            result = false;
                    }
                    db->SetProgress((float)index * 100.0f / (float)total);
                    ++it;
                }
            }
        }
        loaded = true;
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
