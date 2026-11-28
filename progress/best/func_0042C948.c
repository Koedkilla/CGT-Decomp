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

M2C_UNK func_0042E098(void **, void *, s8 *);       /* extern */
M2C_UNK func_0042E0F0(void **, void *, s32);        /* extern */
M2C_UNK func_004363A0(void **, M2C_UNK *);          /* extern */
extern M2C_UNK D_0060DDA8;
extern s8 D_0060DE20;
extern s8 D_0060DE50;
extern s8 D_0060DF88;
extern s8 D_0060DF98;
extern s8 D_0060DFA8;
extern s8 D_0060DFB8;

s32 func_0042C948(void **arg0, s32 arg1, s32 arg2, s8 *arg3) {
    s32 var_2;
    void *temp_17;
    void *temp_18;

    if (arg0 != NULL) {
        temp_18 = *arg0;
        var_2 = 2;
        if (temp_18 != NULL) {
            var_2 = 0;
            if (M2C_FIELD(temp_18, s32 *, 0x108) == 0) {
                temp_17 = temp_18 + 0x210;
                if (M2C_FIELD(temp_18, s32 *, 0x1F4) == 4) {
                    func_004363A0(arg0, &D_0060DDA8);
                    goto block_5;
                }
                func_0042E098(arg0, temp_17, &D_0060DF88);
                func_0042E098(arg0, temp_17, &D_0060DE20);
                func_0042E0F0(arg0, temp_17, M2C_FIELD(temp_18, s32 *, 0x1B4));
                func_0042E098(arg0, temp_17, &D_0060DF98);
                func_0042E0F0(arg0, temp_17, arg1);
                func_0042E098(arg0, temp_17, &D_0060DFA8);
                func_0042E0F0(arg0, temp_17, arg2);
                if ((arg3 != NULL) && (*arg3 != 0)) {
                    func_0042E098(arg0, temp_17, &D_0060DFB8);
                    func_0042E098(arg0, temp_17, arg3);
                }
                func_0042E098(arg0, temp_17, &D_0060DE50);
                var_2 = 0;
                /* Duplicate return node #10. Try simplifying control flow for better match */
                return var_2;
            }
        }
        return var_2;
    }
block_5:
    return 2;
}
