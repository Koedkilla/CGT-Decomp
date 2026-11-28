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
extern M2C_UNK D_00613398;
extern M2C_UNK D_006133D8;

void gs_http_00453598(void *arg0) {
    s32 (*temp_3)(s32, s32, s32, s32, s32);
    s32 temp_2;
    s32 var_17;
    s32 var_7;

    if (arg0 == NULL) {
        func_003543E8(&D_00613398, 0x1B, &D_006133D8);
    }
    temp_3 = M2C_FIELD(arg0, s32 (**)(s32, s32, s32, s32, s32), 0x3C);
    if (temp_3 != NULL) {
        var_17 = 0;
        if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
            var_7 = 0;
        } else {
            var_17 = M2C_FIELD(arg0, s32 *, 0x90);
            var_7 = M2C_FIELD(arg0, s32 *, 0xC4);
        }
        temp_2 = temp_3(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x34), var_17, var_7, M2C_FIELD(arg0, s32 *, 0x40));
        if ((var_17 != 0) && (temp_2 == 0)) {
            M2C_FIELD(arg0, s32 *, 0xA8) = 1;
        }
    }
}
