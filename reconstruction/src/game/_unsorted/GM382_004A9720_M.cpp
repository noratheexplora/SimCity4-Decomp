#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
#define D16(n) D4(n##a) D4(n##b) D4(n##c) D4(n##d)
struct Sb_004A9720 { D1(a) D1(b) D1(c) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Sa_004A9720 { D4(a) D1(b) virtual int Create(unsigned c, unsigned i, void *out); };
struct Hold_004A9720 { Sb_004A9720 *p; void Rel_00411870(); };
struct S_004A9720;
struct It_004A9720 { D4(a) D4(b) D1(c) D1(d) virtual void Do(S_004A9720 *s); };
struct Nd_004A9720 { Nd_004A9720 *next, *prev; It_004A9720 *val; };
struct Ls_004A9720 { Nd_004A9720 *h; void Clr_00411d70(); };
struct S_004A9720 {
    D16(a) D4(b) D1(c) virtual void GetList(Ls_004A9720 *l);
    void F();
};
extern Sb_004A9720 *DAT_00b207dc;
Sa_004A9720 *__cdecl Get_008793EC();
#pragma code_seg(".text$004A9720")
void S_004A9720::F()
{
    Ls_004A9720 ls;
    ls.h = 0;
    if (!DAT_00b207dc) {
        Hold_004A9720 hd;
        hd.p = DAT_00b207dc;
        Sa_004A9720 *s = Get_008793EC();
        if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p);
        DAT_00b207dc = hd.p;
        hd.Rel_00411870();
    }
    Nd_004A9720 *n = (Nd_004A9720 *)DAT_00b207dc->Alloc(0xc);
    n->next = n;
    n->prev = n;
    ls.h = n;
    GetList(&ls);
    for (Nd_004A9720 *i = ls.h->next; i != ls.h; i = i->next)
        i->val->Do(this);
    ls.Clr_00411d70();
    ls.Clr_00411d70();
    Nd_004A9720 *hh = ls.h;
    if (!DAT_00b207dc) {
        Hold_004A9720 hd;
        hd.p = DAT_00b207dc;
        Sa_004A9720 *s = Get_008793EC();
        if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p);
        DAT_00b207dc = hd.p;
        hd.Rel_00411870();
    }
    DAT_00b207dc->Free(hh);
}
#pragma code_seg()

