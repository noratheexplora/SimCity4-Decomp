// cSC4PathInfo shared model (gm339). Windows layout. vptr +0; hash set of paths at +0x1c.
// Hash set node: next, key (path id / flags at +4), payload at +8.
struct PINode { PINode *next; unsigned key; float data[1]; };
struct PIHT { long pad; PINode **b; PINode **e; };   // bucket vector begin(+4)/end(+8)
struct PIIt {
    PINode *cur; PIHT *ht;
    PIIt() {}
    PIIt(const PIIt &o) { cur = o.cur; ht = o.ht; }
    void Inc() {   // inlined hash_set iterator ++
        PINode *nx = cur->next;
        if (nx) { cur = nx; }
        else {
            unsigned i = cur->key % (unsigned)(ht->e - ht->b);
            unsigned n = ht->e - ht->b;
            PINode *q = 0;
            for (i++; i < n; i++) { q = ht->b[i]; if (q) break; }
            cur = q;
        }
    }
};
struct PISet {   // hash_set: alloc byte, then bucket vector begin/end/cap, element count
    long pad; PINode **b; PINode **e; PINode **cap; int n;
    unsigned char Begin_004B0390(PIIt *it);
    void Init_00829bc0(int buckets);
    void Copy_00540160(PISet *src);
};
void __fastcall FUN_00975633(void *p);   // base-at-+4 ctor (sets its vptr)

#define PIV(n) virtual void v##n();
struct PIO;
struct cSC4PathInfo {
    PIV(0) PIV(1) PIV(2) PIV(3) PIV(4) PIV(5) PIV(6) PIV(7) PIV(8) PIV(9)
    PIV(10) PIV(11) PIV(12) PIV(13) PIV(14) PIV(15) PIV(16) PIV(17) PIV(18) PIV(19)
    PIV(20) PIV(21) PIV(22) PIV(23) PIV(24) PIV(25) PIV(26) PIV(27) PIV(28) PIV(29)
    PIV(30) PIV(31) PIV(32) PIV(33) PIV(34) PIV(35) PIV(36) PIV(37) PIV(38) PIV(39) PIV(40)
    int vp04;               // +0x04 secondary vptr (base at +4, ctor FUN_00975633)
    char pad08[0x14];       // +0x08
    PISet set;              // +0x1c hash set (b +0x20, e +0x24, cap +0x28, n +0x2c)
    unsigned char f30;      // +0x30 flag
    unsigned char f31[8];   // +0x31 .. +0x38 (two unaligned dwords; copy loop of 8)
    void M_005407D0();
    void M_005408B0(cSC4PathInfo *o);
    void M_0053EBB0(PIO *o);
};

//@@block 005408B0
#include <hash_map>
class cISC4PathInfo_005408B0 {
public:
	virtual void v0();
};
class cGZPersistResource_005408B0 {
public:
	cGZPersistResource_005408B0();
	virtual void w0();
	int d[5];
};
class cSC4PathInfo_005408B0 : public cISC4PathInfo_005408B0, public cGZPersistResource_005408B0 {
public:
	cSC4PathInfo_005408B0(const cSC4PathInfo_005408B0& o);
	virtual void v0();
	virtual void w0();
	std::hash_map<unsigned long, float> set;   // +0x1c
	unsigned char f30;
	unsigned char f31[8];
};
#pragma code_seg(".text$005408B0")
cSC4PathInfo_005408B0::cSC4PathInfo_005408B0(const cSC4PathInfo_005408B0& o) : set(o.set), f30(o.f30)
{
	int i = 0;
	do {
		f31[i] = o.f31[i];
	} while (++i < 8);
}
#pragma code_seg()




