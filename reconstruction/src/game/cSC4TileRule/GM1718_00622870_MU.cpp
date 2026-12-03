//@@block 00622870
extern "C" int __cdecl strcmp(const char*, const char*);
#pragma intrinsic(strcmp)
#include <vector>
struct Tok_00622870 { char pad[0x35]; char err; const char* GetToken(); };
struct TInfo_00622870 { int a; char b; char c; bool Read(Tok_00622870* t); };
struct NE_00622870 { unsigned char rot; unsigned val; unsigned mask; NE_00622870() {} NE_00622870(const NE_00622870 &o) : rot(o.rot), val(o.val), mask(o.mask) {} };
struct TIVec_00622870 : std::vector<TInfo_00622870> { void Push_00621CF0(const TInfo_00622870 *t); };
int __cdecl Atoi9ef84a_00622870(const char* s);
int __cdecl IsDigit9ef61d_00622870(int c);
__forceinline unsigned SetByte_00622870(unsigned w, int sh, unsigned v) { return (~(0xffu << sh) & w) | (v << sh); }
struct TileRule_00622870 { int x0; std::vector<NE_00622870> nv; TIVec_00622870 tiv; unsigned flags;
  bool ReadNb_00622870(Tok_00622870* t);
  bool Read(Tok_00622870* t); };
#pragma code_seg(".text$00622870")
bool TileRule_00622870::Read(Tok_00622870* tok)
{
    const char* s = tok->GetToken();
    flags = 0xff;
    bool r_140;
    if (s)
    {
        if (strcmp(s, "noflip") == 0)
        {
            flags = 0xf;
        }
        else
        {
            const char* c_141 = s;
            if (strcmp(c_141, "notrans") != 0)
            {
                goto have;
            }
            flags = 1;
        }
        s = tok->GetToken();
        have:
        if (!s || Atoi9ef84a_00622870(s) != 1)
        {
            return false;
        }
        ReadNb_00622870(tok);
        s = tok->GetToken();
        while (s)
        {
            if (!IsDigit9ef61d_00622870(*s))
            {
                goto bad;
            }
            switch (Atoi9ef84a_00622870(s))
            {
                case 3:
                {
                    TInfo_00622870 ti;
                    ti.a = 0;
                    ti.b = 0;
                    ti.c = 0;
                    if (!(!(ti.Read(tok))))
                    {
                        tiv.Push_00621CF0(&ti);
                    }
                    break;
                }
                case 2:
                {
                    NE_00622870 e;
                    e.rot = (unsigned char)Atoi9ef84a_00622870(tok->GetToken());
                    e.val = 0;
                    unsigned mask = 0;
                    for (int sh = 0; sh < 32; sh += 8)
                    {
                        const char* t = tok->GetToken();
                        if (!t)
                        {
                            return false;
                        }
                        if (*t == '?')
                        {
                            mask = SetByte_00622870(mask, sh, 0);
                        }
                        else
                        {
                            unsigned char v = (unsigned char)Atoi9ef84a_00622870(t);
                            unsigned char bcd = (unsigned char)(v % 10) | (unsigned char)((unsigned char)(v / 10) << 3);
                            e.val = SetByte_00622870(e.val, sh, bcd);
                            mask = SetByte_00622870(mask, sh, 0xff);
                        }
                        e.mask = mask;
                    }
                    nv.push_back(e);
                    break;
                }
                default:
                goto bad;
            }
            s = tok->GetToken();
        }
        return tiv.begin() != tiv.end();
        bad:
        tok->err = 1;
        r_140 = true;
    }
    else
    {
        r_140 = false;
    }
    return r_140;
}
#pragma code_seg()
