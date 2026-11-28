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
extern void *D_0055CE38;
extern void *D_0055CED8;

void func_0029F4C0(void) {
    M2C_UNK (*var_2)();
    M2C_UNK (*var_2_2)(void *);
    s32 temp_19;
    u32 var_16;
    void *var_16_2;
    void *var_17;

    temp_19 = func_002A48C8();
    var_17 = D_0055CE38;
    if (var_17 != NULL) {
        var_16 = M2C_FIELD(var_17, u32 *, 0x14);
loop_2:
        if (var_16 < (u32) M2C_FIELD(var_17, u32 *, 0x18)) {
            var_2 = M2C_FIELD(var_16, M2C_UNK (**)(), 0x2C);
loop_4:
            var_16 += 0x34;
            if (var_2 != NULL) {
                var_2();
            }
            if (var_16 < M2C_FIELD(var_17, u32 *, 0x18)) {
                var_2 = M2C_FIELD(var_16, M2C_UNK (**)(), 0x2C);
                goto loop_4;
            }
        }
        var_17 = M2C_FIELD(var_17, void **, 0x1C);
        if (var_17 != NULL) {
            var_16 = M2C_FIELD(var_17, u32 *, 0x14);
            goto loop_2;
        }
    }
    var_16_2 = D_0055CED8;
    if (var_16_2 != NULL) {
        var_2_2 = M2C_FIELD(var_16_2, M2C_UNK (**)(void *), 0xD8);
loop_15:
        if (var_2_2 != NULL) {
            var_2_2(var_16_2);
        }
        var_16_2 = M2C_FIELD(var_16_2, void **, 4);
        if (var_16_2 != NULL) {
            var_2_2 = M2C_FIELD(var_16_2, M2C_UNK (**)(void *), 0xD8);
            goto loop_15;
        }
    }
    func_002A4920(temp_19);
}
