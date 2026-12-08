// flags: o1
// NM 0091DB73 section-index reader: walks the lines of a text stream, records the stream position of each "[section]" header (lower-cased name) into two maps; draft, flow approximate
#include <string>
struct sStrD18 { void *vt; std::string s; unsigned rc; sStrD18(); void Trim(); void Mid(sStrD18 *out, int pos, int n); void MakeLower(); };   // 0x578390 / 0x90E869 / 0x90EA57 / 0x90EAC5
struct sKeyD18 { char b[0x14]; sKeyD18(const sStrD18 &s, int a, int b2); ~sKeyD18(); };      // 0x408BE0 (approximate)
struct cStreamD18 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual bool IsOpen();          // 0x10
	virtual void s5();
	virtual int Pos();              // 0x18
	virtual void s7(); virtual void s8();
	virtual void Rewind();          // 0x24
	virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
	virtual void Open(void *dst);   // 0x70
};
struct cMapD18 { void Clear(); void Insert(void *out, const sKeyD18 *k); void Add(const sKeyD18 *k, const void *v); };   // 0x662AF0 / 0x662EF0 / 0x81D300
struct cIniD18 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual bool ReadLine(sStrD18 *line);      // 0x48
	virtual bool Prepare(int arg);             // 0x4c
	char pad04[0x14];
	bool done19;
	char pad1a[2];
	cMapD18 map1;                              // +0x1C
	char pad2[0x28 - 0x1c - sizeof(cMapD18)];
	cMapD18 map2;                              // +0x28
	char pad3[0x34 - 0x28 - sizeof(cMapD18)];
	cStreamD18 *stream;                        // +0x34
	bool Scan(int arg);                        // 0x91DB73
};
#pragma code_seg(".text$0091DB73")
bool cIniD18::Scan(int arg)
{
	map1.Clear();
	if (!stream->IsOpen()) {
		stream->Open((char *)this + 4);
		if (!Prepare(arg))
			return false;
	}
	sStrD18 line, name, key;
	stream->Rewind();
	int pos = stream->Pos();
	while (ReadLine(&line)) {
		line.Trim();
		const std::string &l = line.s;
		if (l.size() && l[0] == 0x5b) {
			int i = 1;
			while (i < (int)l.size() && l[i] != 0x5d)
				i++;
			if (i < (int)l.size() && i >= 2) {
				sStrD18 mid;
				line.Mid(&mid, 1, -1);
				name.s.assign(mid.s.data(), mid.s.data() + i - 1);
				key.s = name.s;
				key.MakeLower();
				sKeyD18 k(key, 0, -1);
				char out[8];
				map1.Insert(out, &k);
				sStrD18 v;
				map2.Add(&k, &pos);
			}
		}
		pos = stream->Pos();
	}
	done19 = true;
	return true;
}
#pragma code_seg()
