extern s32 D_0055F714;
extern void *D_0055F930;
extern s32 D_00560E08;
s32 func_00339738(void *arg0) {
    void *first;
    void *second;
    s32 one = 1;
    s32 value;
    if (D_00560E08 != one) {
        if (((*(s32 *)((u8 *)arg0 + 0x4C) >> 11) & 1) != one) {
            first = *(void **)((u8 *)arg0 + 0x48);
            if (first != NULL) {
                value = D_0055F714 - *(s32 *)((u8 *)first + 0xCC);
                if (*(s32 *)((u8 *)D_0055F930 + 0x34) < value) return 1;
            }
            second = *(void **)((u8 *)arg0 + 0x50);
            if (second != NULL) {
                value = D_0055F714 - *(s32 *)((u8 *)second + 0xCC);
                if (*(s32 *)((u8 *)D_0055F930 + 0x34) < value) return 1;
            }
        }
    }
    return 0;
}
