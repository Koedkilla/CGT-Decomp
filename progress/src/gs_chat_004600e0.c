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
void *func_0045F048(s32, s8 *);                     /* extern */
M2C_UNK func_004C71CC(s32, s8 *, s32);              /* extern */
u32 func_004C7960(s8 *);                            /* extern */
s32 func_004CA198(s32);                             /* extern */
M2C_UNK func_004CA1E8(s32);                         /* extern */
extern M2C_UNK D_006146D0;
extern M2C_UNK D_006147B0;
extern M2C_UNK D_006147D0;
extern M2C_UNK D_006147E0;
extern M2C_UNK D_006147F8;
extern s8 D_00614830;

void gs_chat_004600e0(s32 arg0, s8 *arg1, s8 *arg2) {
    s32 temp_17;
    s32 temp_2_2;
    s8 *var_18;
    void *temp_2;

    var_18 = arg2;
    if (arg0 == 0) {
        func_003543E8(&D_006146D0, 0x23B, &D_006147B0);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_006146D0, 0x23D, &D_006147D0);
    }
    if (*arg1 == 0) {
        func_003543E8(&D_006146D0, 0x23D, &D_006147E0);
    }
    if (func_004C7960(arg1) >= 0x101U) {
        func_003543E8(&D_006146D0, 0x23D, &D_006147F8);
    }
    temp_2 = func_0045F048(arg0, arg1);
    if (temp_2 != NULL) {
        func_004CA1E8(M2C_FIELD(temp_2, s32 *, 0x158));
        if (var_18 == NULL) {
            var_18 = &D_00614830;
        }
        temp_17 = func_004C7960(var_18) + 1;
        temp_2_2 = func_004CA198(temp_17);
        M2C_FIELD(temp_2, s32 *, 0x158) = temp_2_2;
        if (temp_2_2 != 0) {
            func_004C71CC(temp_2_2, var_18, temp_17);
        }
    }
}
