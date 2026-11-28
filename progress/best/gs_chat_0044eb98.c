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
u32 func_004C7960(s8 *);                            /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern M2C_UNK D_006127F0;
extern M2C_UNK D_00612800;
extern M2C_UNK D_00612A60;
extern M2C_UNK D_00612A70;
extern M2C_UNK D_00612A80;
extern M2C_UNK D_00612A90;
extern M2C_UNK D_00612AA8;
extern M2C_UNK D_00612AC0;
extern M2C_UNK D_00612AE0;
extern M2C_UNK D_00612B70;
extern M2C_UNK D_00612B80;

void gs_chat_0044eb98(s32 arg0, s8 *arg1, s32 arg2, s8 **arg3, u32 *arg4, void *arg5) {
    s32 var_17;
    s8 **var_16;
    u32 *var_18;

    if (arg0 == 0) {
        func_003543E8(&D_006123C0, 0x7F4, &D_00612408);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_006123C0, 0x7F8, &D_006127F0);
    }
    if (*arg1 == 0) {
        func_003543E8(&D_006123C0, 0x7F8, &D_00612800);
    }
    if (arg2 < 0) {
        func_003543E8(&D_006123C0, 0x7F9, &D_00612A60);
    }
    if (arg2 > 0) {
        if (arg3 == NULL) {
            func_003543E8(&D_006123C0, 0x7FF, &D_00612A70);
        }
        if (arg4 == NULL) {
            func_003543E8(&D_006123C0, 0x800, &D_00612A80);
        }
    }
    if (arg2 > 0) {
        var_18 = arg4;
        var_16 = arg3;
        var_17 = arg2;
        do {
            if (*var_16 == NULL) {
                func_003543E8(&D_006123C0, 0x804, &D_00612A90);
            }
            if (**var_16 == 0) {
                func_003543E8(&D_006123C0, 0x804, &D_00612AA8);
            }
            if (func_004C7960(*var_16) >= 0x80U) {
                func_003543E8(&D_006123C0, 0x804, &D_00612AC0);
            }
            if ((u32) *var_18 >= 5U) {
                func_003543E8(&D_006123C0, 0x805, &D_00612AE0);
            }
            var_18 += 4;
            var_17 -= 1;
            var_16 += 4;
        } while (var_17 != 0);
    }
    if (arg5 == NULL) {
        func_003543E8(&D_006123C0, 0x809, &D_00612B70);
    }
    if (M2C_FIELD(arg5, M2C_UNK (**)(s32, M2C_UNK, s8 *, s32, s8 **, u32 *, s32), 0) == NULL) {
        func_003543E8(&D_006123C0, 0x80E, &D_00612B80);
    }
    M2C_FIELD(arg5, M2C_UNK (**)(s32, M2C_UNK, s8 *, s32, s8 **, u32 *, s32), 0)(arg0, 1, arg1, arg2, arg3, arg4, M2C_FIELD(arg5, s32 *, 4));
}
