// flags: o1
// RefPack ("QFS", header 0x10FB) compression: the compressor core (0x009330A5),
// the big-endian writer helper (0x0093302E, argument in eax) and the wrapper
// that writes the 5-byte header (0x0093342F). Names inferred.
#include <stdlib.h>
#include <string.h>

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

// writes the low `count` bytes of value, most significant first
#pragma code_seg(".text$009330A5")
long RefPackCompressCore(const uint8_t *src, int length, uint8_t *dst, int fast)
{
    unsigned numLiterals;
    unsigned bestLen;
    const uint8_t *literals;
    unsigned bestCode;
    int *chain;
    unsigned dist;
    unsigned len;
    int bestOffset;
    int index;
    unsigned maxLen;
    int minPos;
    int *table;
    int cand;
    int *slot;
    const uint8_t *next;
    if (!(&index))
    {
        return 0;
    }
    numLiterals = 0;
    const uint8_t *in = src;
    uint8_t * c_230 = dst;
    uint8_t *out = c_230;
    literals = in;
    table = (int *)malloc(0x40000);
    if (!table)
    {
        return 0;
    }
    chain = (int *)malloc(0x80000);
    if (!chain)
    {
        return 0;
    }
    int i;
    int *q = table;
    for (i = 0; i < 0x1000; i++)
    {
        q[15] = -1;
        q[14] = -1;
        q[13] = -1;
        q[12] = -1;
        q[11] = -1;
        q[10] = -1;
        q[9] = -1;
        q[8] = -1;
        q[7] = -1;
        q[6] = -1;
        q[5] = -1;
        q[4] = -1;
        q[3] = -1;
        q[2] = -1;
        q[1] = -1;
        q[0] = -1;
        q += 16;
    }
    while (length > 0)
    {
        bestOffset = 0;
        bestCode = 2;
        bestLen = 2;
        maxLen = length < 0x404 ? length : 0x404;
        next = in + 1;
        slot = &table[((in[0] << 8) | in[2]) ^ (in[1] << 4)];
        cand = *slot;
        index = (int)(in - src);
        minPos = index - 0x1ffff > 0 ? index - 0x1ffff : 0;
        while (cand >= minPos)
        {
            const uint8_t *c = src + cand;
            if (in[bestLen] == c[bestLen])
            {
                len = 0;
                if (maxLen)
                {
                    dist = (int)(in - c);
                    do
                    {
                        uint8_t b = *c;
                        c++;
                        if (c[dist] != b)
                        {
                            break;
                        }
                        len++;
                    }
                    while (len < maxLen);
                }
                if (len > bestLen)
                {
                    dist--;
                    unsigned code;
                    if (dist < 0x400 && len <= 10)
                    {
                        code = 2;
                    }
                    else
                    {
                        if (dist < 0x4000 && len <= 0x43)
                        {
                            code = 3;
                        }
                        else
                        {
                            code = 4;
                        }
                    }
                    if (len - code + 4 > bestLen - bestCode + 4)
                    {
                        bestCode = code;
                        bestLen = len;
                        bestOffset = dist;
                        if (len >= 0x404)
                        {
                            break;
                        }
                    }
                }
            }
            cand = chain[cand & 0x1ffff];
        }
        if (bestCode >= bestLen)
        {
            chain[index & 0x1ffff] = *slot;
            *slot = index;
            numLiterals++;
            length--;
            in = next;
            continue;
        }
        while (numLiterals > 3)
        {
            int n = numLiterals & ~3;
            if (n > 0x70)
            {
                n = 0x70;
            }
            numLiterals -= n;
            *out++ = (uint8_t)((n >> 2) - 0x21);
            literals += n;
            out += n;
            memcpy(out, literals, n);
        }
        if (bestCode == 2)
        {
            *out = (uint8_t)(((bestOffset >> 3) & 0xe0) + ((bestLen - 3) << 2) + numLiterals);
            out++;
            *out++ = (uint8_t)bestOffset;
        }
        else
        {
            if (bestCode == 3)
            {
                *out++ = (uint8_t)(bestLen + 0x7c);
                *out++ = (uint8_t)((bestOffset >> 8) + (numLiterals << 6));
                *out++ = (uint8_t)bestOffset;
            }
            else
            {
                *out++ = (uint8_t)((((bestLen - 5) >> 6) & 0xfc) + ((bestOffset >> 12) & 0xf0) + numLiterals - 0x40);
                *out++ = (uint8_t)(bestOffset >> 8);
                *out++ = (uint8_t)bestOffset;
                *out++ = (uint8_t)(bestLen - 5);
            }
        }
        if (numLiterals)
        {
            memcpy(out, literals, numLiterals);
            out += numLiterals;
            numLiterals = 0;
        }
        if (fast)
        {
            chain[index & 0x1ffff] = *slot;
            *slot = index;
            in += bestLen;
        }
        else
        {
            for (len = bestLen; len > 0; len--)
            {
                int *t = &table[((in[0] << 8) | in[2]) ^ (in[1] << 4)];
                chain[index & 0x1ffff] = *t;
                *(*(int * volatile*)&t) = index;
                index++;
                in++;
            }
        }
        length -= bestLen;
        literals = in;
    }
    if (numLiterals > 3)
    {
        do
        {
            int n = numLiterals & ~3;
            if (!(n <= 0x70))
            {
                n = 0x70;
            }
            numLiterals -= n;
            *out++ = (uint8_t)((n >> 2) - 0x21);
            memcpy(out, literals, n);
            literals += n;
            out += n;
        }
        while (numLiterals > 3);
    }
    *out++ = (uint8_t)(numLiterals - 4);
    if (numLiterals)
    {
        memcpy(out, literals, numLiterals);
        out += numLiterals;
    }
    free(chain);
    free(table);
    return (int)(out - c_230);
}
#pragma code_seg()
