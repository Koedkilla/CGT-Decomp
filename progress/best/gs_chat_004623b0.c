/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614E30;

s32 gs_chat_004623b0(void *arg0) {
    s32 temp_3;
    s32 var_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00614DF0, 0x333, &D_00614E30);
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0x81C);
    var_2 = temp_3 + 1;
    if (temp_3 == 0x7FFFFFFF) {
        var_2 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x81C) = var_2;
    return temp_3;
}
