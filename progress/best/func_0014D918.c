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

s32 func_001FBD08(void *);                          /* extern */
void *func_00317658(s32, u8, M2C_UNK);              /* extern */

s32 func_0014D918(void *arg0) {
    s32 temp_16;
    s32 var_19;
    s32 var_2;
    s32 var_3;
    void *temp_3;
    void *var_17;

    temp_3 = M2C_FIELD(arg0, void **, 0x3E0);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_19 = 1;
        var_17 = func_00317658(D_0055F9C0, M2C_FIELD(temp_3, u8 *, 0x11), 1);
        if (var_17 != NULL) {
            do {
                temp_16 = func_001FBD08(var_17);
                if ((temp_16 == func_001FBD08(M2C_FIELD(arg0, void **, 0x3E0))) && !(((u64) M2C_FIELD(var_17, u64 *, 0x1378) >> 0x32) & 0xFF & 1) && (M2C_FIELD(var_17, s32 *, 0x784) != 0)) {
                    var_3 = 0;
                    if (!(M2C_FIELD(var_17, s32 *, 0xF00) & 0x04000000)) {
                        var_3 = M2C_FIELD(var_17, s32 *, 0x894);
                    }
                    var_19 = (var_3 == 0) ? 0 : var_19;
                }
                var_17 = M2C_FIELD(var_17, void **, 0x14);
            } while (var_17 != NULL);
        }
        var_2 = var_19;
    }
    return var_2;
}
