
s32 *func_003715B8(u8 *arg0, u32 arg1) {
    u8 *p = arg0 + ((arg1 & 0xFFFF) - 0x26) * 8;

    *(s32 *)(p + 0x42C8) = 0;
    *(s32 *)(p + 0x42CC) = 0;
    return (s32 *)p;
}
