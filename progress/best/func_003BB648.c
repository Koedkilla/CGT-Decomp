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

s32 func_003C2700(s32, u32);                        /* extern */
M2C_UNK func_003CDAB0(void *, s32, u32);            /* extern */
M2C_UNK func_003D5508(s32);                         /* extern */
extern void *D_0055F930;

void func_003BB648(void *arg0) {
    s32 temp_19;
    s32 var_2;
    u32 temp_18;
    u32 var_16;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    func_003D5508(M2C_FIELD(arg0, s32 *, 0x20));
    temp_19 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x2F4);
    if (temp_19 == 1) {
        temp_18 = M2C_FIELD(D_0055F930, u32 *, 0x34);
        var_16 = 0;
        if (temp_18 != 0) {
loop_3:
            func_003CDAB0(M2C_FIELD(arg0, void **, 0x28), func_003C2700(M2C_FIELD(arg0, s32 *, 0x10), var_16), var_16);
            var_16 += 1;
            if (var_16 < temp_18) {
                goto loop_3;
            }
        }
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x28);
    if ((M2C_FIELD(temp_3, s32 *, 0x2F4) == temp_19) && (M2C_FIELD(temp_3, s32 *, 0x2F8) == 1)) {
        var_2 = -1;
        if (temp_19 == 0) {
            var_2 = func_003C2700(M2C_FIELD(arg0, s32 *, 0x10), 4U);
        }
        func_003CDAB0(M2C_FIELD(arg0, void **, 0x28), var_2, 4U);
    }
}
