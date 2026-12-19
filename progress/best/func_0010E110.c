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

M2C_UNK func_001130F8(void *);                      /* extern */
M2C_UNK func_001F8348(void *, s32);                 /* extern */
M2C_UNK func_001F85C8(void *);                      /* extern */
s32 func_001FBD08(void *);                          /* extern */
void *func_00317658(s32, u8, M2C_UNK);              /* extern */
extern void *D_00551AC8;
extern void *D_0055F988;

void func_0010E110(void *arg0) {
    s32 temp_16;
    s32 temp_16_2;
    s32 var_20;
    s32 var_21;
    s32 var_2_3;
    void *var_17;
    void *var_17_2;
    void *var_2;
    void *var_2_2;

    if (D_00551AC8 != NULL) {
        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, M2C_UNK), 0xC)(0xB7, 0);
    }
    var_21 = 0;
    var_17 = func_00317658(D_0055F9C0, M2C_FIELD(arg0, u8 *, 0x11), 1);
    var_20 = 0;
    if (var_17 != NULL) {
        var_2 = M2C_FIELD(var_17, void **, 0x20);
loop_4:
        if (M2C_FIELD(var_2, s32 *, 0xA8) == 0) {
            temp_16 = func_001FBD08(var_17);
            if ((temp_16 == func_001FBD08(arg0)) && !(((s32) M2C_FIELD(var_17, s32 *, 0x248) >> 0xC) & 1) && (!(((u64) M2C_FIELD(var_17, u64 *, 0x1378) >> 0x32) & 0xFF & 1) || ((!(M2C_FIELD(var_17, s32 *, 0x10A0) & 1) ? 0 : 1) != 0))) {
                var_20 = 1;
            }
        }
        var_17 = M2C_FIELD(var_17, void **, 0x14);
        if (var_17 != NULL) {
            var_2 = M2C_FIELD(var_17, void **, 0x20);
            goto loop_4;
        }
    }
    var_17_2 = func_00317658(D_0055F9C0, M2C_FIELD(arg0, u8 *, 0x11), 1);
    if (var_17_2 != NULL) {
        var_2_2 = M2C_FIELD(var_17_2, void **, 0x20);
loop_15:
        if (M2C_FIELD(var_2_2, s32 *, 0xA8) == 0) {
            temp_16_2 = func_001FBD08(var_17_2);
            if ((temp_16_2 == func_001FBD08(arg0)) && (!(((u64) M2C_FIELD(var_17_2, u64 *, 0x1378) >> 0x32) & 0xFF & 1) || ((!(M2C_FIELD(var_17_2, s32 *, 0x10A0) & 1) ? 0 : 1) != 0))) {
                func_001F8348(var_17_2, var_20);
                M2C_FIELD(var_17_2, s32 *, 0xDB0) = 0;
                var_21 = (((s32) var_17_2 ^ (s32) arg0) != 0) ? 1 : var_21;
            }
        }
        var_17_2 = M2C_FIELD(var_17_2, void **, 0x14);
        if (var_17_2 != NULL) {
            var_2_2 = M2C_FIELD(var_17_2, void **, 0x20);
            goto loop_15;
        }
    }
    if (var_21 == 1) {
        if (var_20 != 0) {
            func_001F85C8(arg0);
            var_2_3 = M2C_FIELD(arg0, s32 *, 0xF00) | 0x80;
        } else {
            func_001130F8(arg0);
            func_001F85C8(arg0);
            var_2_3 = M2C_FIELD(arg0, s32 *, 0xF00) | 0x100;
        }
        M2C_FIELD(arg0, s32 *, 0xF00) = var_2_3;
        M2C_FIELD(arg0, s32 *, 0x890) = (s32) (M2C_FIELD(D_0055F988, s32 *, 0x14) + 0x1F4);
    }
}
