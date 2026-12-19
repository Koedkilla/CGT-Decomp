s32 func_00164D30(void *arg0, void *arg1) {
    if (arg1 == 0) return 0;
    u8 state = (u8)(*(u64 *)((u8 *)arg1 + 0x1378) >> 50);
    if (state & 1) {
        void **slot = (void **)((u8 *)arg0 + 0x8D0);
        if (*slot == 0) {
            *slot = arg1;
            return 1;
        }
    } else {
        void **write = (void **)((u8 *)arg0 + 0x8C4);
        void **scan = write;
        u32 count = 0;
        do {
            s32 value = *(s32 *)scan;
            ++count;
            if (value == 0) {
                *write = arg1;
                return 1;
            }
            ++scan;
            ++write;
        } while (count < 3);
    }
    return 0;
}
