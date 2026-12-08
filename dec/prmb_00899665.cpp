// flags: o1
// NM 00899665 Thai text shaping: expand SARA AM (U+0E33) into NIKHAHIT+SARA AA with an index map, then a second pass replacing marks via the key remap (0x89645A) by character-class context; draft, control flow approximate
#include <vector>
typedef unsigned short uint16_t;
int d17Class(unsigned c);                               // 0x91169F
uint16_t __stdcall d17KeyMap(uint16_t code, int n);     // 0x89645A (thiscall in the original)
const uint16_t *d17Find(const uint16_t *b, const uint16_t *e, const uint16_t *v);   // 0x897599
struct d17Shaper {
	char pad[0xcc]; std::vector<uint16_t> buf; std::vector<int> map;
	void Shape(const uint16_t *src, unsigned len, const uint16_t **out, unsigned *outlen, bool track);
};
#pragma code_seg(".text$00899665")
void d17Shaper::Shape(const uint16_t *src, unsigned len, const uint16_t **out, unsigned *outlen, bool track)
{
    *out = src;
    *outlen = len;
    if (!len)
    {
        return;
    }
    uint16_t sara = 0xe33;
    const uint16_t *end = src + len;
    if (d17Find(src, end, &sara) != end)
    {
        if (buf.capacity() < len * 2)
        {
            buf.reserve(len * 2);
        }
        buf.clear();
        const uint16_t *p = src;
        int i = 0;
        for (; p < end; ++p, i += 2)
        {
            if (*p == 0xe33)
            {
                int cls = p > src ? d17Class(src[i / 2 - 1]) : 0;
                uint16_t ni = 0xe4d;
                if (cls == 9)
                {
                    buf.insert(buf.end() - 1, ni);
                    if (track)
                    {
                        map.insert(map.end() - 1, i >> 1);
                    }
                }
                else
                {
                    if (track)
                    {
                        map.push_back(i >> 1);
                    }
                    buf.push_back(ni);
                }
                buf.push_back(0xe32);
            }
            else
            {
                buf.push_back(*p);
            }
            if (track != 0)
            {
                map.push_back(i >> 1);
            }
        }
        if (track)
        {
            map.push_back((int)(p - src));
        }
        len = (unsigned)buf.size();
        *out = src;
        src = &buf[0];
        *outlen = len;
        track = false;
    }
    unsigned cur = src[0];
    unsigned prev = 0, prev2 = 0;
    int cls = d17Class(cur);
    int mark = 0;
    for (unsigned i = 0; i < len; i++)
    {
        prev2 = prev;
        prev = cur;
        unsigned next = (i < len - 1) ? src[i + 1] : 0;
        int ncls = cls;
        int pc = cls;
        cls = next ? d17Class(next) : 0;
        mark = 0;
        if (prev == 0xe0d && pc >= 6 && pc <= 8)
        {
            (*(uint16_t **)out)[i] = d17KeyMap(0xe0d, 1);
            continue;
        }
        if (pc >= 6 && pc <= 8)
        {
            if (pc >= 8 || pc == 6 || pc == 7)
            {
                if (pc == 7 || pc == 6)
                {
                }
            }
        }
        if (pc >= 6 && pc <= 15 && pc != 7 && pc != 8)
        {
            if (ncls == 1 || prev2 == 0xe1b || prev2 == 0xe1d || prev2 == 0xe1f || prev2 == 0xe2c)
            {
                mark = 1;
            }
            if ((pc == 9 || prev == 0xe4c) && !(prev2 >= 0xd && prev2 <= 0xf))
            {
                mark += 2;
            }
            if (mark)
            {
                (*(uint16_t **)out)[i] = d17KeyMap((uint16_t)prev, mark);
                continue;
            }
        }
        else
        {
            if (7 == pc)
            {
                if (prev2 == 0xe1b || prev2 == 0xe1d || prev2 == 0xe1f || prev2 == 0xe2c)
                {
                    mark = 1;
                }
            }
        }
        (*(uint16_t **)out)[i] = src[i];
        cur = next;
    }
}
#pragma code_seg()
