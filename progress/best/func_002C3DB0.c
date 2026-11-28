/* machine draft (m2c), tried by autopilot */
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
s32 func_002C3D20(void *);                          /* extern */
M2C_UNK func_002C47B8(void *);                      /* extern */
extern void *D_0055E2E8;
extern M2C_UNK D_0055E310;

void func_002C3DB0(void) {
    s32 temp_4;
    s32 var_2;
    u16 temp_3;
    void *var_16;
    void *var_17;

    var_17 = D_0055E2E8;
    if ((var_17 != NULL) && (var_17 != &D_0055E2E8)) {
        var_16 = M2C_FIELD(var_17, void **, 0x10);
loop_3:
        if (var_16 != NULL) {
            temp_3 = M2C_FIELD(var_16, u16 *, 0x28);
            temp_4 = func_002A48C8();
            if (temp_3 & 0x4000) {
                func_002A4920(temp_4);
                var_2 = 0;
            } else {
                M2C_FIELD(var_16, u16 *, 0x28) = (u16) (temp_3 | 0x4000);
                func_002A4920(temp_4);
                var_2 = 1;
            }
            if (var_2 != 0) {
                if (func_002C3D20(var_16) != 0) {
                    M2C_FIELD(&D_0055E310, s64 *, 0x80) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x80) + 1);
                }
                func_002C47B8(var_16);
            }
        }
        var_17 = M2C_FIELD(var_17, void **, 8);
        if (var_17 != &D_0055E2E8) {
            var_16 = M2C_FIELD(var_17, void **, 0x10);
            goto loop_3;
        }
    }
}
