//@@block 00520120
#include <string>
#include <hash_map>
struct O_0120_00520120 { virtual ~O_0120_00520120(); };
typedef std::hash_map<std::string, O_0120_00520120 *> M_0120_00520120;
struct S_0120_00520120 { char pad[0x8c]; M_0120_00520120 m; void F(); };
#pragma code_seg(".text$00520120")
void S_0120_00520120::F()
{
    {
        M_0120_00520120::iterator it;
        {
            it = m.begin();
            if (it != m.end())
            {
                do
                {
                    delete (*it).second;
                    ++it;
                }
                while (it != m.end());
            }
        }
    }
    m.clear();
}
#pragma code_seg()
