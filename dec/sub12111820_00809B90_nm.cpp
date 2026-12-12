#include <hash_map>
struct Ent_B90 { char p[0x18]; unsigned long lv; unsigned long w; unsigned long h; };
struct Img_B90 { unsigned long rows; unsigned long stride; char p[0xc]; unsigned long m14; unsigned long m18; unsigned long* data; };
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IDev_B90 { V16 V16 V16 V4 V4 V4 V1 virtual void Load(unsigned long, unsigned long, int, int, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long); };
struct Hash_B90 { size_t operator()(unsigned long k) const { return k >> 2; } };
typedef std::hash_map<unsigned long, Ent_B90*, Hash_B90> HT_B90;
struct Tex_B90 { char p[0x28]; HT_B90 ht; char p2[0x78 - 0x28 - sizeof(HT_B90)]; IDev_B90* m78; void F(unsigned long** k, Img_B90* img); };
#pragma code_seg(".text$00809B90")
void Tex_B90::F(unsigned long** k, Img_B90* img)
{
    unsigned long f18 = img->m18;
    unsigned long f14 = img->m14;
    HT_B90::const_iterator it = ht.find((unsigned long)k);
    unsigned long stride = img->stride;
    unsigned long rows = img->rows;
    HT_B90::const_iterator e_ = ht.end();
    if (it != e_) {
        Ent_B90* e = (*it).second;
        unsigned long w = e->w;
        unsigned long lv = e->lv;
        unsigned long h = e->h;
        unsigned long* row = img->data + (stride - lv);
        unsigned long* ids = *k;
        for (unsigned long j = 0; j < rows; j++) {
            unsigned long* r = row;
            for (unsigned long i = 0; i < lv; i++, r++)
                m78->Load(*ids, i, 0, 0, w >> i, h >> i, f14, f18, w >> i, *r);
            ids++;
            row += stride;
        }
    }
}
#pragma code_seg()
// submitted: p1-c; model opus
// improves: 00809B90
