//@@block 00812D60
struct Str412m { char *b; char *e; char *eos; void assign(const char *f, const char *l); void push_back(bool c); };
struct Out412m { void *vt; Str412m s; };
#pragma code_seg(".text$00812D60")
bool F412m(Out412m *out, const Out412m *in, unsigned *pos)
{
    bool result_prm;
    if ((*pos) >= (unsigned)(in->s.e - in->s.b))
    {
        result_prm = false;
    }
    else
    {
        unsigned j = (*pos);
        const char *d;
        const char * c_807 = *(const char * volatile*)&d;
        d = in->s.b;
        while (j < (unsigned)(in->s.e - in->s.b))
        {
            if (d[j] == '\n')
            {
                break;
            }
            j++;
        }
        if (j < (unsigned)(in->s.e - d))
        {
            ++j;
        }
        const char *p = in->s.b + (*pos);
        out->s.assign(p, p + (j - (*pos)));
        out->s.push_back(0);
        *pos = j;
        result_prm = true;
    }
    return result_prm;
}
#pragma code_seg()
