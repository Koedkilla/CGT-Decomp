typedef int s128 __attribute__((mode(TI)));
s32 func_002EC950(s32, s32, void *, void *);
void *func_00303418(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    void *var_2;

    temp_4 = *(s32 *)((u8 *)arg0 + 0x28);
    var_2 = (u8 *)arg0 + 0x40;
    if (!(temp_4 & 0x20000)) {
        if (temp_4 & 0x8000) {
            *(s32 *)((u8 *)arg0 + 0x28) = temp_4 | 0x20000;
            *(s128 *)((u8 *)arg0 + 0x40) = *(s128 *)((u8 *)arg0 + 0x100);
            return (u8 *)arg0 + 0x40;
        }
        temp_4_2 = *(s32 *)((u8 *)arg0 + 0xD0);
        if (temp_4_2 != 0) {
            func_002EC950(temp_4_2, *(s32 *)((u8 *)arg0 + 0xD4), (u8 *)arg0 + 0x30, (u8 *)arg0 + 0x40);
            *(s32 *)((u8 *)arg0 + 0x28) = *(s32 *)((u8 *)arg0 + 0x28) | 0x20000;
        }
        var_2 = (u8 *)arg0 + 0x40;
        return var_2;
    }
    return var_2;
}
