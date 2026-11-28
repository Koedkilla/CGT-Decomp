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
M2C_UNK gs_chat_0044e6b8(s32, void *, s8 *, u32);   /* extern */
extern M2C_UNK D_006107F8;
extern M2C_UNK D_00610840;
extern M2C_UNK D_006109B0;
extern M2C_UNK D_00610AF0;
extern M2C_UNK D_00610B48;
extern M2C_UNK D_00610BB0;

void func_0043C920(void *arg0, u32 arg1, s8 *arg2, u32 arg3) {
    s32 *temp_16;
    s32 var_2;
    s32 var_2_2;
    s32 var_5;

    if (arg0 == NULL) {
        func_003543E8(&D_006107F8, 0x85B, &D_00610840);
    }
    var_2 = arg1 < 3U;
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        func_003543E8(&D_006107F8, 0x85C, &D_006109B0);
        var_2 = arg1 < 3U;
    }
    var_2_2 = arg3 < 3U;
    if (var_2 == 0) {
        func_003543E8(&D_006107F8, 0x85E, &D_00610AF0);
        var_2_2 = arg3 < 3U;
    }
    if (var_2_2 == 0) {
        func_003543E8(&D_006107F8, 0x85F, &D_00610B48);
    }
    if ((arg2 != NULL) && (*arg2 != 0)) {
        temp_16 = arg0 + 0x390 + (arg1 * 4);
        var_5 = arg1 << 8;
        if (*temp_16 == 0) {
            func_003543E8(&D_006107F8, 0x868, &D_00610BB0);
            if (*temp_16 != 0) {
                var_5 = arg1 << 8;
                goto block_13;
            }
        } else {
block_13:
            gs_chat_0044e6b8(M2C_FIELD(arg0, s32 *, 0), arg0 + (var_5 + arg1 + 0x80), arg2, arg3);
        }
    }
}
