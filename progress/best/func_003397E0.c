void func_003397E0(void *arg0) {
    f32 ones[4] = {1.0f, 1.0f, 1.0f, 1.0f};
    *(s32 *)((u8 *)arg0 + 0xA0) = -1;
    *(s8 *)((u8 *)arg0 + 0x90) = 1;
    *(s32 *)((u8 *)arg0 + 0x98) = 0;
    *(s32 *)((u8 *)arg0 + 0x94) = 0;
    *(s32 *)((u8 *)arg0 + 0x4C) = 1;
    *(s32 *)((u8 *)arg0 + 0x48) = 0;
    *(s32 *)((u8 *)arg0 + 0x50) = 0;
    *(s32 *)((u8 *)arg0 + 0x0) = 0;
    *(s32 *)((u8 *)arg0 + 0x4) = 0;
    *(s8 *)((u8 *)arg0 + 0x91) = 1;
    __builtin_memcpy((u8 *)arg0 + 0x38, ones, sizeof(ones));
    *(f32 *)((u8 *)arg0 + 0xA4) = 0.5f;
    *(f32 *)((u8 *)arg0 + 0x28) = 4.0f;
}
