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

s32 func_0036F208(s32);                             /* extern */
M2C_UNK func_00371CA8(void *, u8, s32);             /* extern */
M2C_UNK func_00371DD8(void *, u8, s32);             /* extern */
s32 func_00372938(void *, u8);                      /* extern */
M2C_UNK func_003748B8(void *, u8, s32);             /* extern */

void func_00374710(void *arg0, void *arg1, s32 arg2) {
    unsigned temp_2;
    u8 temp_18;
    void *temp_16;

    if (func_00372938(M2C_FIELD(arg0, void **, 0x20A8), M2C_FIELD(arg1, u8 *, 1)) != 0) {
        func_00371CA8(M2C_FIELD(arg0, void **, 0x20A8), M2C_FIELD(arg1, u8 *, 1), arg2);
        temp_18 = M2C_FIELD(arg1, u8 *, 0x10);
        if ((temp_18 != 0x12) && (temp_18 != 3)) {
            register temp_16 = arg0 + ((M2C_FIELD(arg1, u8 *, 1) * 0x24) + 8);
            temp_2 = func_0036F208(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20A8), s32 *, 0x1C38));
            M2C_FIELD(temp_16, s32 *, 4) = temp_2;
            M2C_FIELD(temp_16, s32 *, 0x14) = temp_18;
            func_003748B8(arg0, M2C_FIELD(arg1, u8 *, 1), M2C_FIELD(arg1, s32 *, 8));
        }
        func_00371DD8(M2C_FIELD(arg0, void **, 0x20A8), M2C_FIELD(arg1, u8 *, 1), M2C_FIELD(arg1, s32 *, 0xC));
    }
}
