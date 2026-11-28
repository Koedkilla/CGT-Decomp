/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 func_0042AD58();                                /* extern */
M2C_UNK func_00447450(s32, void *);                 /* extern */
M2C_UNK func_004481B8(void *, s32);                 /* extern */
s32 func_004CC480(s32, M2C_UNK *);                  /* extern */
extern M2C_UNK D_00612050;

void func_00447948(void *arg0, void *arg1, s32 arg2) {
    s32 temp_17;
    u8 temp_3;
    u8 var_2;

    temp_17 = func_004CC480(arg2, &D_00612050) != 0;
    func_004481B8(arg1, arg2);
    if (temp_17 != 0) {
        temp_3 = M2C_FIELD(arg1, u8 *, 0x14);
        var_2 = temp_3 | 1;
        if (!(temp_3 & 4)) {
            var_2 = temp_3 | 2;
        }
        M2C_FIELD(arg1, u8 *, 0x14) = var_2;
        M2C_FIELD(arg1, u8 *, 0x14) = (u8) (M2C_FIELD(arg1, u8 *, 0x14) & 0xF3);
        M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (func_0042AD58() - M2C_FIELD(arg1, s32 *, 0x1C));
        func_00447450(arg0 + 8, arg1);
        M2C_FIELD(arg0, M2C_UNK (**)(void *, M2C_UNK, void *, s32), 0x40)(arg0, 0, arg1, M2C_FIELD(arg0, s32 *, 0x44));
    }
}
