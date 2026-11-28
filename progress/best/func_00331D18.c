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

s32 func_002F6238(s32, s32);                        /* extern */
M2C_UNK func_0032FE70(void *, void *, s32, u8, u8, u8, s32, s32); /* extern */
s32 func_00407BB0(s32, void *);                     /* extern */
extern s32 D_0055F980;

void func_00331D18(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_17;
    void *temp_16;

    if ((M2C_FIELD(arg0, s32 *, 0) != 0) && (arg1 != M2C_FIELD(arg0, s32 *, 0x520)) && (arg2 != 0)) {
        temp_16 = arg0 + 0x20;
        if (func_002F6238(D_0055F980, M2C_FIELD(arg0, s32 *, 0x374)) != 0) {
            M2C_FIELD(arg0, s32 *, 0) = 0;
            temp_17 = M2C_FIELD(arg0, s32 *, 0x10);
            func_0032FE70(arg0, temp_16, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, u8 *, 0x1C), M2C_FIELD(arg0, u8 *, 0x1D), M2C_FIELD(arg0, u8 *, 0x1E), arg2, func_00407BB0(func_002F6238(D_0055F980, M2C_FIELD(arg0, s32 *, 0x374)), temp_16));
            M2C_FIELD(arg0, s32 *, 0x10) = temp_17;
            M2C_FIELD(arg0, s32 *, 0x524) = arg1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x520) = arg1;
}
