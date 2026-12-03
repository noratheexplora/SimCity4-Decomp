// flags: icl
// gen1: EAC RefPack codec (CODEX ref) as shipped in EA's Generals/ZH source (EAC/refdecode.cpp), compiled by icl.
#include <string.h>
#include <stdlib.h>
extern "C" void *__stdcall galloc(int n);   // 0x90CD3D
extern "C" unsigned char __stdcall gfree(void *p);   // 0x90CD4A
#define qmin(a,b) ((a)<(b)?(a):(b))
#define qmax(a,b) ((a)>(b)?(a):(b))
#define GCALL __stdcall
static __inline unsigned int ggetm(const void *src, int bytes)
{
	if (bytes == 1)
		return (unsigned int) *(const unsigned char *) src;
	else if (bytes == 2)
		return (((unsigned int) *(const unsigned char *) src) << 8) | (((unsigned int) *((const unsigned char *) src + 1)));
	else if (bytes == 4)
		return (((unsigned int) *(const unsigned char *) src) << 24) | (((unsigned int) *((const unsigned char *) src + 1)) << 16) | (((unsigned int) *((const unsigned char *) src + 2)) << 8) | (((unsigned int) *((const unsigned char *) src + 3)));
	else if (bytes == 3)
		return (((unsigned int) *(const unsigned char *) src) << 16) | (((unsigned int) *((const unsigned char *) src + 1)) << 8) | (((unsigned int) *((const unsigned char *) src + 2)));
	return 0;
}
static __inline void gputm(void *dst, unsigned int data, int bytes)
{
	if (bytes == 1)
	{
		((unsigned char *) dst)[0] = (unsigned char) data;
	}
	else if (bytes == 2)
	{
		((unsigned char *) dst)[0] = (unsigned char) (data >> 8);
		((unsigned char *) dst)[1] = (unsigned char) data;
	}
	else if (bytes == 4)
	{
		((unsigned char *) dst)[0] = (unsigned char) (data >> 24);
		((unsigned char *) dst)[1] = (unsigned char) (data >> 16);
		((unsigned char *) dst)[2] = (unsigned char) (data >> 8);
		((unsigned char *) dst)[3] = (unsigned char) data;
	}
	else if (bytes == 3)
	{
		((unsigned char *) dst)[0] = (unsigned char) (data >> 16);
		((unsigned char *) dst)[1] = (unsigned char) (data >> 8);
		((unsigned char *) dst)[2] = (unsigned char) data;
	}
}
#pragma code_seg(".text$00A59B20")
bool GCALL REF_is(const void *compresseddata)
{
	bool ok = false;
	int packtype = ggetm(compresseddata, 2);
	if (packtype == 0x10fb
	 || packtype == 0x11fb
	 || packtype == 0x90fb
	 || packtype == 0x91fb)
		ok = true;
	return (ok);
}
#pragma code_seg(".text$00A59B60")
int GCALL REF_decode(void *dest, const void *compresseddata, int *compressedsize)
{
	unsigned char *s;
	unsigned char *ref;
	unsigned char *d;
	unsigned char first;
	unsigned char second;
	unsigned char third;
	unsigned char forth;
	unsigned int  run;
	unsigned int  type;
	int          ulen;

	s = (unsigned char *) compresseddata;
	d = (unsigned char *) dest;
	ulen = 0L;

	if (s)
	{
		type = *s++;
		type = (type<<8) + *s++;

		if (type&0x8000) /* 4 byte size field */
		{
			if (type&0x100)                       /* skip ulen */
				s += 4;

			ulen = *s++;
			ulen = (ulen<<8) + *s++;
			ulen = (ulen<<8) + *s++;
			ulen = (ulen<<8) + *s++;
		}
		else
		{
			if (type&0x100)                       /* skip ulen */
				s += 3;

			ulen = *s++;
			ulen = (ulen<<8) + *s++;
			ulen = (ulen<<8) + *s++;
		}

		for (;;)
		{
			first = *s++;
			if (!(first&0x80))          /* short form */
			{
				second = *s++;
				run = first&3;
				while (run--)
					*d++ = *s++;
				ref = d-1 - (((first&0x60)<<3) + second);
				run = ((first&0x1c)>>2)+3-1;
				do
				{
					*d++ = *ref++;
				} while (run--);
				continue;
			}
			if (!(first&0x40))          /* int form */
			{
				second = *s++;
				third = *s++;
				run = second>>6;
				while (run--)
					*d++ = *s++;

				ref = d-1 - (((second&0x3f)<<8) + third);

				run = (first&0x3f)+4-1;
				do
				{
					*d++ = *ref++;
				} while (run--);
				continue;
			}
			if (!(first&0x20))          /* very int form */
			{
				second = *s++;
				third = *s++;
				forth = *s++;
				run = first&3;
				while (run--)
					*d++ = *s++;

				ref = d-1 - (((first&0x10)>>4<<16) +  (second<<8) + third);

				run = ((first&0x0c)>>2<<8) + forth + 5-1;
				do
				{
					*d++ = *ref++;
				} while (run--);
				continue;
			}
			run = ((first&0x1f)<<2)+4;  /* literal */
			if (run<=112)
			{
				while (run--)
					*d++ = *s++;
				continue;
			}
			run = first&3;              /* eof (+0..3 literal) */
			while (run--)
				*d++ = *s++;
			break;
		}
	}
	if (compressedsize)
		*compressedsize = (int)((char *)s-(char *)compresseddata);
	return(ulen);
}
#pragma code_seg(".text$00A59DA0")
static unsigned int matchlen(unsigned char *s,unsigned char *d, unsigned int maxmatch)
{
    unsigned int current;

    for (current=0; current<maxmatch && *s++==*d++; ++current)
        ;

    return(current);
}
#define HASH(cptr) (int)((((unsigned int)(unsigned char)cptr[0]<<8) | ((unsigned int)(unsigned char)cptr[2])) ^ ((unsigned int)(unsigned char)cptr[1]<<4))
#pragma code_seg(".text$00A59DE0")
static int refcompress(unsigned char *from, int len, unsigned char *dest, int maxback, int quick)
{
    unsigned int tlen;
    unsigned int tcost;
    unsigned int run;
    unsigned int toffset;
    unsigned int boffset;
    unsigned int blen;
    unsigned int bcost;
    unsigned int mlen;
    unsigned char *tptr;
    unsigned char *cptr;
    unsigned char *to;
    unsigned char *rptr;
    int countliterals=0;
    int countshort=0;
    int countint=0;
    int countvint=0;
    int hash;
    int hoffset;
    int minhoffset;
    int i;
    int *link;
    int *hashtbl;

    to = dest;
    run = 0;
    cptr = rptr = from;

    if ((unsigned int)maxback > (unsigned int)131071)
        maxback = 131071;

	hashtbl = (int *) galloc(65536L*sizeof(int));
	if (!hashtbl)
        return(0);
	link = (int *) galloc(131072L*sizeof(int));
	if (!link)
        return(0);

    memset(hashtbl,-1,65536L*sizeof(int));

    len -= 4;
    while (len>=0)
    {
        boffset = 0;
        blen = 2;
        bcost = 2;
        mlen = qmin(len,1028);
        tptr=cptr-1;
        hash = HASH(cptr);
        hoffset = hashtbl[hash];
        minhoffset = qmax(cptr-from-131071,0);


        if (hoffset>=minhoffset)
        {
            do
            {
                tptr = from+hoffset;
                if (cptr[blen]==tptr[blen])
                {
                    tlen = matchlen(cptr,tptr,mlen);
                    if (tlen > blen)
                    {
                        toffset = (cptr-1)-tptr;
                        if (toffset<1024 && tlen<=10)       /* two byte int form */
                            tcost = 2;
                        else if (toffset<16384 && tlen<=67) /* three byte int form */
                            tcost = 3;
                        else                                /* four byte very int form */
                            tcost = 4;

                        if (tlen-tcost+4 > blen-bcost+4)
                        {
                            blen = tlen;
                            bcost = tcost;
                            boffset = toffset;
                            if (blen>=1028) break;
                        }
                    }
                }
            } while ((hoffset = link[hoffset&131071]) >= minhoffset);
        }

        if (bcost>=blen || len<4)
        {
            hoffset = (cptr-from);
            link[hoffset&131071] = hashtbl[hash];
            hashtbl[hash] = hoffset;

            ++run;
            ++cptr;
            --len;
        }
        else
        {
            while (run>3)                   /* literal block of data */
            {
                tlen = qmin(112,run&~3);
                run -= tlen;
                *to++ = (unsigned char) (0xe0+(tlen>>2)-1);
                memcpy(to,rptr,tlen);
                rptr += tlen;
                to += tlen;
                ++countliterals;
            }
            if (bcost==2)                   /* two byte int form */
            {
                *to++ = (unsigned char) (((boffset>>8)<<5) + ((blen-3)<<2) + run);
                *to++ = (unsigned char) boffset;
                ++countshort;
            }
            else if (bcost==3)              /* three byte int form */
            {
                *to++ = (unsigned char) (0x80 + (blen-4));
                *to++ = (unsigned char) ((run<<6) + (boffset>>8));
                *to++ = (unsigned char) boffset;
                ++countint;
            }
            else                            /* four byte very int form */
            {
                *to++ = (unsigned char) (0xc0 + ((boffset>>16)<<4) + (((blen-5)>>8)<<2) + run);
                *to++ = (unsigned char) (boffset>>8);
                *to++ = (unsigned char) (boffset);
                *to++ = (unsigned char) (blen-5);
                ++countvint;
            }
            if (run)
            {
                memcpy(to, rptr, run);
                to += run;
                run = 0;
            }

            if (quick)
            {
                hoffset = (cptr-from);
                link[hoffset&131071] = hashtbl[hash];
                hashtbl[hash] = hoffset;
                cptr += blen;
            }
            else
            {
                for (i=0; i < (int)blen; ++i)
                {
                    hash = HASH(cptr);
                    hoffset = (cptr-from);
                    link[hoffset&131071] = hashtbl[hash];
                    hashtbl[hash] = hoffset;
                    ++cptr;
                }
            }

            rptr = cptr;
            len -= blen;
        }
    }
    len += 4;
    run += len;
    while (run>3)                       /* no match at end, use literal */
    {
        tlen = qmin(112,run&~3);
        run -= tlen;
        *to++ = (unsigned char) (0xe0+(tlen>>2)-1);
        memcpy(to,rptr,tlen);
        rptr += tlen;
        to += tlen;
    }

    *to++ = (unsigned char) (0xfc+run); /* end of stream command + 0..3 literal */
    if (run)
    {
        memcpy(to,rptr,run);
        to += run;
    }

	gfree(link);
	gfree(hashtbl);
    return(to-dest);
}
#pragma code_seg(".text$00A5A380")
int GCALL REF_encode(void *compresseddata, const void *source, int sourcesize, int *opts)
{
    int    maxback=131072;
    int     quick=0;
    int    plen;
    int    hlen;

    if (sourcesize>0xffffff)  // 32 bit header required
    {
        gputm(compresseddata,   (unsigned int) 0x90fb, 2);
        gputm((char *)compresseddata+2, (unsigned int) sourcesize, 4);
        hlen = 6L;
    }
    else
    {
        gputm(compresseddata,   (unsigned int) 0x10fb, 2);
        gputm((char *)compresseddata+2, (unsigned int) sourcesize, 3);
        hlen = 5L;
    }
    plen = hlen+refcompress((unsigned char *)source, sourcesize, (unsigned char *)compresseddata+hlen, maxback, quick);
    return(plen);
}
