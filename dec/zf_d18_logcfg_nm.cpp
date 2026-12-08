// NM 009342C9 logger one-time configuration: with the critical section held, makes sure a default sink exists, then reads the "filterLevel" and "logLevel" settings (colon separated "name=level" lists) from the config service and applies each pair to the logger (slots 0x24/0x28/0x30), finally registers the logger with the service; draft
#include <string>
struct sStrD18 { void *vt; std::string s; unsigned rc; sStrD18(); sStrD18(const char *p); };   // 0x578390 / 0x408480
bool NextTokenD18(sStrD18 *src, char delim, sStrD18 *out);       // 0x90F39D (thiscall on src)
struct d18Cfg {
	virtual void s00() = 0;
	virtual void s04() = 0;
	virtual void s08() = 0;
	virtual void s0C() = 0;
	virtual void s10() = 0;
	virtual void s14() = 0;
	virtual void s18() = 0;
	virtual void s1C() = 0;
	virtual bool Get(const sStrD18 *key, int flag, sStrD18 *out) = 0;
	virtual void s24() = 0;
	virtual void s28() = 0;
	virtual void s2C() = 0;
	virtual void s30() = 0;
	virtual void s34() = 0;
	virtual void s38() = 0;
	virtual void s3C() = 0;
	virtual void s40() = 0;
	virtual void s44() = 0;
	virtual void s48() = 0;
	virtual void s4C() = 0;
	virtual void s50() = 0;
	virtual d18Cfg *Sect() = 0;
};
struct d18Logger {
	virtual void s00() = 0;
	virtual void s04() = 0;
	virtual void s08() = 0;
	virtual void s0C() = 0;
	virtual void s10() = 0;
	virtual void s14() = 0;
	virtual void s18() = 0;
	virtual void s1C() = 0;
	virtual void s20() = 0;
	virtual void Set(int a, const sStrD18 *name, int level) = 0;
	virtual int LevelA(const sStrD18 *s) = 0;
	virtual void s2C() = 0;
	virtual int LevelB(const sStrD18 *s) = 0;
};
d18Cfg *d18Svc();                          // 0x8793EC
void d18AddSink(void *list, void *sink);   // 0x90DBCD
void *d18NewSink();                        // 0x9352E7 (ctor on 0x44 bytes)
struct d18Log {
	char pad[0x1c];
	char pad2[0x28 - 0x1c];       // +0x1C: logger interface object (this+0x1c used as d18Logger)
	void *sinks;                           // +0x28 (list)
	char pad3[0x3c - 0x2c];
	bool done;                             // +0x3C
	bool Configure();                      // 0x9342C9
};
extern const char kFilter[], kLog[], kEq[];   // 0xAD20C4 "filterLevel" 0xAD20B8 "logLevel"
#pragma code_seg(".text$009342C9")
bool d18Log::Configure()
{
	if (!done) {
		d18Cfg *cfg = d18Svc()->Sect();
		sStrD18 value;
		sStrD18 kf(kFilter), kl(kLog);
		if (cfg->Get(&kf, 1, &value)) {
			sStrD18 item;
			while (NextTokenD18(&value, 0x3a, &item)) {
				sStrD18 name, lvl;
				size_t eq = item.s.find(kEq, 0);
				if (eq != std::string::npos) {
					name.s.assign(item.s, 0, eq);
					item.s.erase(0, eq + 1);
					((d18Logger *)((char *)this + 0x1c))->Set(0, &name, ((d18Logger *)((char *)this + 0x1c))->LevelA(&item));
				} else {
					((d18Logger *)((char *)this + 0x1c))->Set(0, 0, ((d18Logger *)((char *)this + 0x1c))->LevelA(&item));
				}
			}
		}
		if (cfg->Get(&kl, 1, &value)) {
			sStrD18 item;
			while (NextTokenD18(&value, 0x3a, &item)) {
				sStrD18 name;
				size_t eq = item.s.find(kEq, 0);
				if (eq != std::string::npos) {
					name.s.assign(item.s, 0, eq);
					item.s.erase(0, eq + 1);
					((d18Logger *)((char *)this + 0x1c))->Set(0, &name, ((d18Logger *)((char *)this + 0x1c))->LevelB(&item));
				} else {
					((d18Logger *)((char *)this + 0x1c))->Set(0, 0, ((d18Logger *)((char *)this + 0x1c))->LevelB(&item));
				}
			}
		}
		d18Svc()->Sect();
		done = true;
	}
	return true;
}
#pragma code_seg()
