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
extern M2C_UNK D_00614F10;

s32 gs_chat_00462410(void *arg0, s32 arg1) {
    s32 var_2;
    void *var_4;

    if (arg0 == NULL) {
        func_003543E8(&D_00614DF0, 0x346, &D_00614E30);
    }
    if (arg1 <= 0) {
        func_003543E8(&D_00614DF0, 0x348, &D_00614F10);
    }
    var_4 = M2C_FIELD(arg0, void **, 0x814);
    if (var_4 != NULL) {
        var_2 = M2C_FIELD(var_4, s32 *, 0x20);
loop_6:
        if (var_2 != arg1) {
            var_4 = M2C_FIELD(var_4, void **, 0x24);
            if (var_4 != NULL) {
                var_2 = M2C_FIELD(var_4, s32 *, 0x20);
                goto loop_6;
            }
            /* Duplicate return node #14. Try simplifying control flow for better match */
            return 0;
        }
        return 1;
    }
    return 0;
}
