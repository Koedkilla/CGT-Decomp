/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_004D5CA8(s32, s32);                    /* extern */

void func_004C4860(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg4 != 0) {
        func_004D5CA8(arg3, arg3 + arg1);
    }
    *(u32 *)0x1000D020 = arg1 >> 4;
    *(s32 *)0x1000D010 = arg3;
    *(s32 *)0x1000D080 = arg2;
    *(s32 *)0x1000D000 = 0x100;
    M2C_SYNC();
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
}
