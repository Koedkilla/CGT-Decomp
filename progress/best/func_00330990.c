typedef unsigned char u8; typedef int s32; typedef float f32;
void func_00330990(void *arg0, s32 arg1, s32 arg2, f32 farg0) {
    volatile struct { f32 x, y, z; s32 w; } temp;
    temp.w = 0;
    temp.z = 1.0f;
    temp.x = 1.0f;
    temp.y = 1.0f;
    *(s32 *)((u8 *)arg0 + 0x2B0) = arg1;
    *(s32 *)((u8 *)arg0 + 0x2B4) = arg2;
    *(f32 *)((u8 *)arg0 + 0x2B8) = farg0;
    *(f32 *)((u8 *)arg0 + 0x2BC) = 1.0f;
    __builtin_memcpy((u8 *)arg0 + 0x2C0, (void *)&temp, 0x10);
    *(s32 *)((u8 *)arg0 + 0x2D0) = 1;
}
