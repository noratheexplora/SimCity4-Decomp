struct Cell_00647E10;
struct Cache_00647E10 {
    Cell_00647E10 *Find(const unsigned int &k); // 0x647BB0
    Cell_00647E10 *Get(unsigned int k);
};
#pragma code_seg(".text$00647E10")
Cell_00647E10 *Cache_00647E10::Get(unsigned int k) { return Find(k); }
#pragma code_seg()
