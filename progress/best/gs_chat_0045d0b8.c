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
s32 func_0044B0C8(s32);                             /* extern */
M2C_UNK gs_chat_0045caf0(void *);                   /* extern */
M2C_UNK gs_darray_0044b048(s32);                    /* extern */
void *gs_darray_0044b0d0(s32, s32);                 /* extern */
extern M2C_UNK D_006142D0;
extern M2C_UNK D_00614310;
extern M2C_UNK D_00614320;
extern M2C_UNK D_00614330;
extern M2C_UNK D_00614350;
extern M2C_UNK D_00614368;
extern M2C_UNK D_00614388;
extern M2C_UNK D_00614420;

void gs_chat_0045d0b8(void *arg0) {
    s32 temp_2;
    s32 temp_4;
    s32 var_17;
    void *temp_2_2;

    if (arg0 == NULL) {
        func_003543E8(&D_006142D0, 0x1FE, &D_00614420);
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x820);
    if (temp_4 != 0) {
        var_17 = 0;
        temp_2 = func_0044B0C8(temp_4);
        if (temp_2 > 0) {
loop_5:
            temp_2_2 = gs_darray_0044b0d0(M2C_FIELD(arg0, s32 *, 0x820), var_17);
            if (temp_2_2 == NULL) {
                func_003543E8(&D_006142D0, 0x211, &D_00614310);
            }
            if (M2C_FIELD(temp_2_2, s32 *, 0) < 0) {
                func_003543E8(&D_006142D0, 0x211, &D_00614320);
            }
            if (M2C_FIELD(temp_2_2, s32 *, 0) >= 0x20) {
                func_003543E8(&D_006142D0, 0x211, &D_00614330);
            }
            if (M2C_FIELD(temp_2_2, s32 *, 4) == 0) {
                func_003543E8(&D_006142D0, 0x211, &D_00614350);
            }
            if (M2C_FIELD(temp_2_2, s32 *, 8) == 0) {
                func_003543E8(&D_006142D0, 0x211, &D_00614368);
            }
            if (M2C_FIELD(temp_2_2, s32 *, 0x10) < 0) {
                func_003543E8(&D_006142D0, 0x211, &D_00614388);
            }
            var_17 += 1;
            gs_chat_0045caf0(temp_2_2);
            if (var_17 < temp_2) {
                goto loop_5;
            }
        }
        gs_darray_0044b048(M2C_FIELD(arg0, s32 *, 0x820));
    }
}
