//@@block 00822A10
typedef unsigned int uint;
struct Eq_ { char c; };
char* StrFind_(char* f, char* l, Eq_ p, void* tag);
void* RZAlloc_(uint n);
void RZFree_(void* p);
struct SS {
  char* volatile b; char* volatile e; char* c;
  void erase(uint pos, uint n);
  void assignR(char* f, char* l);
  void assignT(char* f, char* l, void* tag);
  void assignN(char* s, uint n);
  __forceinline uint size() { return e - b; }
  __forceinline uint find(char ch, void* tag) {
    char* l = e; char* f = b;
    if (l - f) {
      Eq_ p; p.c = ch;
      char* r = StrFind_(f, l, p, tag);
      if (r != l) return r - f;
    }
    return (uint)-1;
  }
};
struct IS_ { virtual void v0(); };
struct cRZS_ : IS_, SS { };
struct cRZURL {
  char p0[4]; int kind; char p8[0x68];
  SS f70; int p7c[2]; SS f84; int p90[2]; SS f98; int pa4[2]; SS fac;
  char ParseURLHTTP(cRZS_* s);
};
#pragma code_seg(".text$00822A10")
char cRZURL::ParseURLHTTP(cRZS_* s)
{
    SS& t = *(SS*)((char*)s + 4);
    SS* a = &f70;
    a->erase(0, (uint)-1);
    SS* u = &f84;
    u->erase(0, (uint)-1);
    f98.erase(0, (uint)-1);
    fac.erase(0, (uint)-1);
    if (t.size())
    {
        char* c_51 = *(char* volatile*)&s;
        char* c_116 = *(char* volatile*)&s;
        uint semi = t.find(';', &s);
        uint q = t.find('?', &s);
        uint h = t.find('#', &s);
        uint nc3 = t.size();
        if (semi < nc3 && semi < q && semi < h)
        {
            uint end = q;
            if (q >= t.size())
            {
                uint nc4 = t.size();
                if (h < nc4)
                {
                    end = h;
                }
                else
                {
                    end = t.size();
                }
            }
            if (a->size() == 0)
            {
                a->assignN(t.b, semi);
            }
            char* st = t.b + semi;
            u->assignR(st, st + (end - semi));
            t.erase(0, end);
        }
        uint q2 = t.find('?', &s);
        uint h2 = t.find('#', &s);
        if (q2 < t.size())
        {
            if (q2 < h2)
            {
                uint end2;
                if (h2 < t.size())
                {
                    end2 = h2;
                }
                else
                {
                    end2 = t.size();
                }
                if (f70.size() == 0)
                {
                    f70.assignR(t.b, t.b + q2);
                }
                char* st2 = t.b + q2;
                char* a_12 = st2 + (end2 - q2);
                f98.assignR(st2, a_12);
                t.erase(0, end2);
            }
        }
        uint h3 = t.find('#', &s);
        uint nc1 = t.size();
        if (h3 < nc1)
        {
            if (f70.size() == 0)
            {
                f70.assignR(t.b, (t.b + h3));
            }
            fac.assignR((t.b + h3), ((t.b + h3) + ((t.size()) - h3)));
            t.erase(0, (uint)-1);
        }
        if (f70.size() == 0)
        {
            SS* r = s ? &t : 0;
            if (&f70 != r)
            {
                f70.assignT(r->b, r->e, &s);
            }
        }
    }
    else
    {
        if (kind != 9)
        {
            char* p = (char*)RZAlloc_(2);
            unsigned tmp[4];
            char* z = p + 1;
            *p = '/';
            *z = 0;
            if ((SS*)tmp != a)
            {
                a->assignT(p, z, &s);
            }
            RZFree_(p);
        }
    }
    t.erase(0, (uint)-1);
    return 1;
}
#pragma code_seg()
