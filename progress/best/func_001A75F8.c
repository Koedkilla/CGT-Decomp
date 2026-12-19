void *func_003192A0(s32, s32);
s32 func_001A75F8(s32 arg0) {
    void *obj = func_003192A0(D_0055F9C0, arg0);
    if (obj == NULL) return 0;
    if (*(s32 *)obj != 1) return 0;
    void **items = *(void ***)((u8 *)obj + 0xA18);
    for (s32 i = 0; i < 0x28; i++) {
        void *item = items[i];
        if (item != NULL) {
            void *sub = *(void **)((u8 *)item + 0x20);
            if (*(s32 *)sub == 9) return 1;
        }
    }
    return 0;
}
