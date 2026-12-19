/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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
s64 func_0042AD58();                                /* extern */
M2C_UNK gs_chat_00461f48(void *, void *);           /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614E30;

void gs_chat_00462328(void *arg0) {
    u64 temp_18;
    void *temp_17;
    void *var_5;

    if (arg0 == NULL) {
        func_003543E8(&D_00614DF0, 0x320, &D_00614E30);
    }
    var_5 = M2C_FIELD(arg0, void **, 0x814);
    temp_18 = (u64) (func_0042AD58() << 0x20) >> 0x20;
    if (var_5 != NULL) {
        do {
            temp_17 = M2C_FIELD(var_5, void **, 0x24);
            if ((u32) M2C_FIELD(var_5, u32 *, 4) < temp_18) {
                gs_chat_00461f48(arg0, var_5);
            }
            var_5 = temp_17;
        } while (var_5 != NULL);
    }
}
