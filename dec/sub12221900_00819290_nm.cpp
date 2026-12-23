#include <string>
__forceinline void Trim286(std::string &s)
{
    while (!s.empty() && (s[0] == ' ' || s[0] == '\t'))
        s.erase(0, 1);
    while (!s.empty() && (s[s.size() - 1] == ' ' || s[s.size() - 1] == '\t'))
        s.erase(s.size() - 1, 1);
}
#pragma code_seg(".text$00819290")
unsigned __cdecl Tok286(const std::string &src, std::string *out, unsigned maxn, bool quote, char delim, bool trim)
{
    int cnt = 0;
    if (maxn != 0)
    {
        bool inq = false;
        const char *p = src.begin();
        const char *end = src.end();
        for (unsigned i = 0; i < maxn; i++)
        {
            out[i].erase();
        }
        if (p < end)
        {
            while (p < end)
            {
                if ((*p) == '"' && quote)
                {
                    inq = !inq;
                }
                else
                {
                    if ((*p) == delim && !inq)
                    {
                        if (trim)
                        {
                            Trim286(out[cnt]);
                        }
                        if (quote)
                        {
                            std::string &q = out[cnt];
                            unsigned n = q.size();
                            if (n >= 2 && q[0] == '"' && q[n - 1] == '"')
                            {
                                q.erase(0, 1);
                                int a_35 = n - 2;
                                q.erase(a_35, 1);
                            }
                        }
                        if (++cnt >= maxn)
                        {
                            goto done;
                        }
                    }
                    else
                    {
                        out[cnt] += (*p);
                    }
                }
                ++p;
            }
            if (!out[cnt].empty())
            {
                if (trim)
                {
                    Trim286(out[cnt]);
                }
                cnt++;
            }
            done:
            if (cnt)
            {
                return cnt;
            }
        }
        if (!src.empty())
        {
            if (&src != out)
            {
                out[0] = src;
            }
            if (trim)
            {
                while (!out->empty() && ((*out)[0] == ' ' || (*out)[0] == '\t'))
                {
                    out->erase(0, 1);
                }
                if (out->size() && ((*out)[out->size() - 1] == ' ' || (*out)[out->size() - 1] == '\t'))
                {
                    do
                    {
                        out->erase(out->size() - 1, 1);
                    }
                    while (out->size() && ((*out)[out->size() - 1] == ' ' || (*out)[out->size() - 1] == '\t'));
                }
            }
        }
        return cnt;
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
// improves: 00819290
