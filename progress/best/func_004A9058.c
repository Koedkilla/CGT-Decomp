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

M2C_UNK func_004BD898(void *);                      /* extern */
M2C_UNK func_004D50F0(s32);                         /* extern */
M2C_UNK func_004D52F0(s32);                         /* extern */
extern M2C_UNK D_005E1208;

void func_004A9058(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xA000);
    M2C_FIELD(arg0, M2C_UNK **, 0xA03C) = &D_005E1208;
    if (temp_4 >= 0) {
        M2C_FIELD(arg0, s32 *, 0xA014) = 1;
        func_004D50F0(temp_4);
        M2C_FIELD(arg0, s32 *, 0xA000) = -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA004) >= 0) {
        func_004D52F0(M2C_FIELD(arg0, s32 *, 0xA004));
        M2C_FIELD(arg0, s32 *, 0xA004) = -1;
    }
    var_2 = arg1 & 1;
    if (M2C_FIELD(arg0, s32 *, 0xA008) >= 0) {
        func_004D52F0(M2C_FIELD(arg0, s32 *, 0xA008));
        M2C_FIELD(arg0, s32 *, 0xA008) = -1;
        var_2 = arg1 & 1;
    }
    if (var_2 != 0) {
        func_004BD898(arg0);
    }
}
