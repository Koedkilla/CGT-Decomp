
void func_001AB970(s8 arg0, s32 arg1, f32 arg2) {
    s32 i = arg0;
    u8 *base;
    u8 *entry;
    u8 *record;
    if (i < 0) return;
    if (arg1 < 0) return;
    base = (u8 *)&D_00628730;
    if (i >= *(s8 *)(base + 0x68)) return;
    entry = (u8 *)(i * 0x78 + *(u32 *)(base + 0x64));
    if (arg1 >= *(u8 *)(entry + 0x70)) return;
    record = (u8 *)(arg1 * 0x18 + *(u32 *)(entry + 0x6C));
    *(f32 *)(record + 0x0C) = arg2;
}
