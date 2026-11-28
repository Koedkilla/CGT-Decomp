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

M2C_UNK func_002D22E0(void *);                      /* extern */
s32 func_002D2818(void *, s32);                     /* extern */
s32 func_002D4CF8(void *, s32);                     /* extern */
M2C_UNK func_002D96F8(s32, M2C_UNK);                /* extern */
s32 func_002D9748(s32);                             /* extern */
void *func_003192A0(s32, s32);                      /* extern */

void func_001988A0(s32 arg0, s32 arg1) {
    s32 var_16;
    s32 var_18;
    void *temp_16;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_17 = func_003192A0(D_0055F9C0, arg0);
    if (arg1 != 1) {
        temp_3 = M2C_FIELD(temp_17, void **, 0x4C);
        var_18 = -1;
        if (M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(temp_17 + M2C_FIELD(temp_3, s16 *, 0xF0)) != NULL) {
            temp_3_2 = M2C_FIELD(temp_17, void **, 0x4C);
            if (*M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(temp_17 + M2C_FIELD(temp_3_2, s16 *, 0xF0)), s32 **, 0x20) == 5) {
                temp_3_3 = M2C_FIELD(temp_17, void **, 0x4C);
                temp_16 = M2C_FIELD(temp_17, void **, 0x2C);
                var_18 = func_002D2818(temp_16, M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *), 0xF4)(temp_17 + M2C_FIELD(temp_3_3, s16 *, 0xF0)), void **, 0x20), s32 *, 0xBC));
            }
        }
        var_16 = 0;
        if (M2C_FIELD(M2C_FIELD(temp_17, void **, 0x2C), s16 *, 0x1D4) > 0) {
            do {
                if ((var_16 != var_18) && (func_002D9748(func_002D4CF8(M2C_FIELD(temp_17, void **, 0x2C), var_16)) != 0)) {
                    func_002D96F8(func_002D4CF8(M2C_FIELD(temp_17, void **, 0x2C), var_16), 0);
                }
                var_16 += 1;
            } while (var_16 < M2C_FIELD(M2C_FIELD(temp_17, void **, 0x2C), s16 *, 0x1D4));
        }
        return;
    }
    func_002D22E0(M2C_FIELD(temp_17, void **, 0x2C));
}
