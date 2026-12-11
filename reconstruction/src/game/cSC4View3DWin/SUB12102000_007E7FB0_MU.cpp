// @place 007E7FB0 ?Remove@cS3DList_007E7FB0@@QAE_NPAUcIGZUnknown@@@Z
#include <vector>
struct cIGZUnknown {
    virtual int QueryInterface(unsigned int, void**);
    virtual int AddRef();
    virtual int Release();
    virtual void v3();
    virtual void Shutdown();
    virtual void v5_007E7FB0(); virtual void v6_007E7FB0(); virtual void v7_007E7FB0(); virtual void v8_007E7FB0(); virtual void v9_007E7FB0();
    virtual void v10_007E7FB0(); virtual void v11_007E7FB0(); virtual void v12_007E7FB0(); virtual void v13_007E7FB0(); virtual void v14_007E7FB0();
    virtual void v15_007E7FB0(); virtual void v16_007E7FB0(); virtual void v17_007E7FB0(); virtual void v18_007E7FB0(); virtual void v19_007E7FB0();
    virtual void v20_007E7FB0(); virtual void v21_007E7FB0(); virtual void v22_007E7FB0(); virtual void v23_007E7FB0();
    virtual void Detach();
};
struct cS3DList_007E7FB0 {
    char pad[0x140];
    std::vector<cIGZUnknown*> items;
    bool Remove(cIGZUnknown* p);
};

bool cS3DList_007E7FB0::Remove(cIGZUnknown* p)
{
    bool removed = false;
    for (std::vector<cIGZUnknown*>::iterator it = items.begin(); it != items.end(); ) {
        cIGZUnknown* q = *it;
        if (q == p) {
            q->Detach();
            q->Shutdown();
            q->Release();
            items.erase(it);
            removed = true;
        } else
            ++it;
    }
    return removed;
}
// submitted: noratheexplora
