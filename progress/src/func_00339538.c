
s32 func_00339538(void *arg0, s32 arg1) {
    s32 count;
    s32 i;
    if (arg1 != 0) {
        count = *(s32 *)((u8 *)arg0 + 0xC);
        for (i = 0; (u32)i < (u32)count; i++) {
            if (arg1 == *(s32 *)((u8 *)arg0 + 4) + i * 0xF0)
                return i;
        }
    }
    return -1;
}
