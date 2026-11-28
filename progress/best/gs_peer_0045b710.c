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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK D_00614138;
extern M2C_UNK D_006141C0;
extern M2C_UNK D_006141C8;
extern M2C_UNK D_00618839;

u32 gs_peer_0045b710(void *arg0, u32 arg1) {
    s8 *temp_4;
    s8 *var_4;
    s8 temp_3;
    s8 var_5;
    u32 var_6;

    if (arg0 == NULL) {
        func_003543E8(&D_00614138, 0x9B, &D_006141C0);
    }
    if (*M2C_FIELD(arg0, s8 **, 0) == 0) {
        func_003543E8(&D_00614138, 0x9C, &D_006141C8);
    }
    temp_4 = M2C_FIELD(arg0, s8 **, 4);
    var_6 = 0;
    var_5 = *temp_4;
    var_4 = temp_4 + 1;
    if (var_5 != 0) {
        do {
            temp_3 = !(*(var_5 + &D_00618839) & 1) ? var_5 : (var_5 + 0x20);
            var_5 = *var_4;
            var_6 += temp_3;
            var_4 += 1;
        } while (var_5 != 0);
    }
    return var_6 % arg1;
}
