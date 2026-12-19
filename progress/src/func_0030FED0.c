void func_0030FED0(void *arg0, u8 arg1, s32 arg2) {
    u8 old_value = *(u8 *)((s8 *)arg0 + 0x30);
    *(u8 *)((s8 *)arg0 + 0x30) = (u8)(arg2 | (old_value & (u8)~arg1));
}
