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
M2C_UNK func_002A4920(s32, void *);                 /* extern */
extern void *D_006361DC;

void func_002CC220(void) {
    s32 temp_2;
    s32 temp_4;
    s32 var_2;
    void *var_5;

    temp_4 = func_002A48C8();
    var_5 = D_006361DC;
    if (var_5 != NULL) {
        var_2 = M2C_FIELD(var_5, s32 *, 4);
loop_2:
        if (var_2 == 1) {
            temp_2 = M2C_FIELD(var_5, s32 *, 8) + 1;
            M2C_FIELD(var_5, s32 *, 8) = temp_2;
            if (temp_2 >= 0x21C) {
                M2C_FIELD(var_5, s32 *, 4) = 2;
            }
        }
        var_5 = M2C_FIELD(var_5, void **, 0xC);
        if (var_5 != NULL) {
            var_2 = M2C_FIELD(var_5, s32 *, 4);
            goto loop_2;
        }
    }
    func_002A4920(temp_4, var_5);
}
