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

s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002CE298(void *, void *);              /* extern */
M2C_UNK func_002CE2B8(void *, void *);              /* extern */
M2C_UNK func_002CE730(void *);                      /* extern */
s32 func_002CF0B8(void *);                          /* extern */
s32 func_004C76FC(s32, u8 *);                       /* extern */
extern void *D_0055EB54;

s32 func_002CEC80(void *arg0, u8 *arg1) {
    s32 temp_18;
    s32 temp_2;
    s32 temp_4_2;
    s32 var_2;
    s32 var_7;
    u8 *var_3;
    u8 *var_6;
    u8 temp_4;
    u8 temp_5;
    void *var_16;

    var_7 = 0;
    M2C_FIELD(arg1, s8 *, 0xF) = 0;
    var_6 = arg1 + 1;
    if (M2C_FIELD(arg1, s8 *, 0) != 0) {
        do {
            temp_5 = *var_6;
            var_6 += 1;
            var_7 = ((u32) ((temp_5 - 0x30) & 0xFF) <= 9U) ? 1 : var_7;
        } while (temp_5 != 0);
    }
    var_16 = D_0055EB54;
    if (var_7 == 0) {
        var_3 = arg1;
        do {
            temp_4 = *var_3;
            if (((u32) (temp_4 - 0x61) >= 0x1AU) && ((u32) (temp_4 - 0x41) >= 0x1AU)) {
                *var_3 = 0x30;
            }
            var_3 += 1;
        } while ((s32) var_3 < (s32) (arg1 + 0xF));
        var_16 = D_0055EB54;
    }
    var_2 = 6;
    if (var_16 != NULL) {
loop_13:
        temp_4_2 = M2C_FIELD(var_16, s32 *, 0x14);
        if ((temp_4_2 != 0) && (func_004C76FC(temp_4_2 + 0x14, arg1) == 0)) {
            if ((M2C_FIELD(arg0, s32 *, 4) != 0) || (var_2 = func_002CF0B8(arg0), (var_2 == 0))) {
                temp_18 = func_002A48C8();
                temp_2 = M2C_FIELD(arg0, s32 *, 0x1C);
                if (var_16 != temp_2) {
                    if (temp_2 != 0) {
                        func_002CE2B8(arg0, var_16);
                    }
                    func_002CE298(arg0, var_16);
                }
                func_002CE730(arg0);
                func_002A4920(temp_18);
                var_2 = 0;
            }
        } else {
            var_16 = M2C_FIELD(var_16, void **, 0);
            if (var_16 == NULL) {
                var_2 = 6;
            } else {
                goto loop_13;
            }
        }
    }
    return var_2;
}
