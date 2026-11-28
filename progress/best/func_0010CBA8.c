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

M2C_UNK func_0010CC58(s32, u16, u16, u16);          /* extern */
M2C_UNK func_0010CF68(s32, u16);                    /* extern */
extern M2C_UNK D_00623821;

void func_0010CBA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u16 temp_16;
    u16 temp_17;
    u16 temp_18;
    u16 temp_19;

    temp_16 = arg2 & 0xFFFF;
    temp_17 = arg3 & 0xFFFF;
    temp_18 = arg4 & 0xFFFF;
    temp_19 = arg1 & 0xFFFF;
    if ((temp_19 != M2C_FIELD(&D_00623821, u16 *, 0x27)) || (temp_16 != M2C_FIELD(&D_00623821, u16 *, 0x29)) || (temp_17 != M2C_FIELD(&D_00623821, u16 *, 0x2B)) || (temp_18 != M2C_FIELD(&D_00623821, u16 *, 0x2D))) {
        func_0010CC58(arg0, temp_19, temp_17, temp_18);
        func_0010CF68(arg0, temp_16);
        M2C_FIELD(&D_00623821, u16 *, 0x29) = temp_16;
        M2C_FIELD(&D_00623821, u16 *, 0x27) = temp_19;
        M2C_FIELD(&D_00623821, u16 *, 0x2B) = temp_17;
        M2C_FIELD(&D_00623821, u16 *, 0x2D) = temp_18;
    }
}
