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

M2C_UNK func_0010CAB0(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK func_0037FCF8;

void func_0010C2D0(void *arg0) {
    s32 temp_4;
    s32 temp_7;
    s32 temp_8;
    s32 temp_9;
    u16 temp_4_2;
    u16 temp_5;
    u16 temp_6;
    u32 var_11;
    void *temp_17;
    void *var_10;

    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        func_0010CAB0(0, 0);
        temp_4 = M2C_FIELD(arg0, s32 *, 0x6C);
        temp_17 = M2C_FIELD(arg0, void **, 0x70);
        if (temp_4 != 0) {
            M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), M2C_UNK (**)(s32), 0x108)(temp_4);
            M2C_FIELD(arg0, s32 *, 0x6C) = 0;
        }
        var_11 = 0;
        if (M2C_FIELD(arg0, u32 *, 0x60) != 0) {
            var_10 = temp_17;
            do {
                temp_6 = M2C_FIELD(var_10, u16 *, 4);
                var_11 += 1;
                temp_4_2 = M2C_FIELD(var_10, u16 *, 6);
                temp_5 = M2C_FIELD(var_10, u16 *, 0);
                temp_7 = temp_6 - 8;
                temp_8 = temp_4_2 - 8;
                temp_9 = temp_5 - 8;
                M2C_FIELD(var_10, u16 *, 0) = (u16) ((s32) ((temp_9 > -1) ? temp_9 : (temp_5 + 7)) >> 4);
                M2C_FIELD(var_10, u16 *, 2) = (u16) ((u16) M2C_FIELD(var_10, u16 *, 2) >> 4);
                M2C_FIELD(var_10, u16 *, 4) = (u16) (((s32) ((temp_7 > -1) ? temp_7 : (temp_6 + 7)) >> 4) + 1);
                M2C_FIELD(var_10, u16 *, 6) = (u16) (((s32) ((temp_8 > -1) ? temp_8 : (temp_4_2 + 7)) >> 4) + 1);
                var_10 += 8;
            } while (var_11 < (u32) M2C_FIELD(arg0, u32 *, 0x60));
        }
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
    }
}
