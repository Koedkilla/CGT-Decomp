/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_002A0960(M2C_UNK *);                   /* extern */
extern s32 D_0055CE30;
extern M2C_UNK D_0055E550;
extern M2C_UNK D_005FE088;

void func_002C2E20(void *arg0) {
    s16 temp_5;
    s32 temp_17;
    s32 temp_5_2;
    s32 var_5;
    u16 temp_6;

    temp_17 = (s32) (((s32) (M2C_FIELD(arg0, u16 *, 0xA0) << 0x10) >> 0x12) + M2C_FIELD(arg0, s16 *, 0xA2)) >> 3;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_002A0960(&D_005FE088);
    }
    temp_6 = M2C_FIELD(arg0, u16 *, 0x1A);
    temp_5 = M2C_FIELD(arg0, s16 *, 0xA4);
    temp_5_2 = ((temp_17 < temp_5) ? temp_5 : (s16) temp_17) * *(((s32) (temp_6 << 0x10) >> 0xE) + &D_0055E550);
    if (temp_5_2 < 0xA) {
        var_5 = 0xA;
    } else {
        var_5 = (temp_5_2 >= 0x79) ? 0x78 : temp_5_2;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (D_0055CE30 + var_5);
    if ((s16) temp_6 < 0xC) {
        M2C_FIELD(arg0, u16 *, 0x1A) = (u16) (temp_6 + 1);
    }
}
