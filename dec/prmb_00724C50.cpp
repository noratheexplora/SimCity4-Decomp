//@@block 00724C50
typedef unsigned char uchar; typedef unsigned int uint; typedef unsigned short ushort;
void* __stdcall FUN_009eeb70(void*, const void*, uint);
void __cdecl FUN_0090cf63(void*);
struct PathNode { ushort xy; ushort pad; PathNode* next; };
struct PtrVec {
  PathNode** first; PathNode** last; PathNode** eos;
  void FUN_0051c950(uint n, void** fill, uchar* alloc);
};
struct ByteVec {
  uchar* first; uchar* last; uchar* eos;
  void FUN_00461a10(uchar* pos, const uchar* x, const uchar* tag, uint n, uint atEnd);
  void FUN_006d6a00(uchar* pos, const uchar* a, const uchar* b, const uchar* tag);
  void FUN_00478890(const uchar* x);
  __forceinline void erase(uchar* a, uchar* b) {
    uchar* r;
    if (b != last) { uint n = last - b; r = (uchar*)FUN_009eeb70(a, b, n) + n; }
    else r = a;
    last = r;
  }
  __forceinline void push(const uchar& v, const uchar& tag) {
    if (last != eos) { if (last) *last = v; ++last; }
    else FUN_00461a10(last, &v, &tag, 1, 1);
  }
};
#pragma code_seg(".text$00724C50")
void __stdcall FUN_00724c50(PathNode* list, ByteVec* out, int* count, char forward)
{
    uchar buf[0x100];
    uchar c;
    uchar tag;
    int dir;
    {
        PtrVec v;
        short dx;
        out->erase(out->first, out->last);
        *count = 0;
        if (list != 0)
        {
            PathNode* p = list;
            int n = 0;
            do
            {
                p = p->next;
                n++;
            }
            while (p);
            {
                void* volatile fill = p;
                *count = n;
                uchar* a_38 = &tag;
                void *fill_s1;
                v.FUN_0051c950(n, &fill_s1, a_38);
            }
            p = list;
            PathNode** it;
            if (!forward)
            {
                PathNode** c_194 = *(PathNode** volatile*)&v.first;
                it = c_194;
                PathNode** q = it + n;
                do
                {
                    --q;
                    *q = p;
                    p = p->next;
                }
                while (p);
            }
            else
            {
                PathNode** q = v.first;
                do
                {
                    *q = p;
                    p = p->next;
                    q++;
                }
                while (p);
                it = v.first;
            }
            PathNode* e = *it;
            ++it;
            c = 0;
            out->push(c, tag);
            uint w = e->xy;
            {
                uint hi = w >> 8;
                {
                    uint lo = w & 0xff;
                    c = (uchar)hi;
                    out->push(c, tag);
                    c = (uchar)lo;
                    out->push(c, tag);
                    c = 0;
                    if (it != v.last)
                    {
                        if (c != 0)
                        {
                            tag = 0x40;
                            out->FUN_00478890(&tag);
                            out->FUN_00478890(&c);
                            const uchar* a_68 = buf + (c >> 2) + ((c & 3) != 0);
                            out->FUN_006d6a00(out->last, buf, a_68, &tag);
                        }
                        do
                        {
                            uint prevHi = hi;
                            uint w2 = (*it)->xy;
                            uint prevLo = lo;
                            hi = w2 >> 8;
                            lo = w2 & 0xff;
                            dx = (short)(hi - prevHi);
                            unsigned dy = (short)(lo - prevLo);
                            if (0 == dx)
                            {
                                if (dy == -1)
                                {
                                    dir = 1;
                                }
                                else
                                {
                                    if (dy == 1)
                                    {
                                        dir = 3;
                                    }
                                    else
                                    {
                                        return;
                                        FUN_0090cf63(v.first);
                                    }
                                }
                            }
                            else
                            {
                                if (dy > 0)
                                {
                                    FUN_0090cf63(v.first);
                                    return;
                                }
                                if (-1 == dx)
                                {
                                    dir = 0;
                                }
                                else
                                {
                                    if (dx == 1)
                                    {
                                        dir = 2;
                                    }
                                    else
                                    {
                                        return;
                                        FUN_0090cf63(v.first);
                                    }
                                }
                            }
                            if (c == 0xff)
                            {
                                tag = 0x40;
                                if (out->last != out->eos)
                                {
                                    if (out->last)
                                    {
                                        *out->last = 0x40;
                                    }
                                    ++out->last;
                                }
                                else
                                {
                                    out->FUN_00461a10(out->last, &tag, &tag, 1, 1);
                                }
                                if (out->last != out->eos)
                                {
                                    if (out->last)
                                    {
                                        *out->last = 0xff;
                                    }
                                    ++out->last;
                                }
                                else
                                {
                                    out->FUN_00461a10(out->last, &c, &tag, 1, 1);
                                }
                                out->FUN_006d6a00(out->last, buf, buf + 0x40, &tag);
                                c = 0;
                            }
                            uint idx = c;
                            uint shift = (idx & 3) * 2;
                            idx >>= 2;
                            if (0 == shift)
                            {
                                buf[idx] = (uchar)dir;
                            }
                            else
                            {
                                buf[idx] |= (uchar)((uchar)dir << shift);
                            }
                            ++c;
                            ++it;
                        }
                        while (it != v.last);
                    }
                }
            }
            FUN_0090cf63(v.first);
        }
    }
}
#pragma code_seg()
