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

s32 func_004C6038(M2C_UNK *);                       /* extern */
extern M2C_UNK D_00600250;

void *func_002E1398(void *arg0, void *arg1) {
    void *temp_3;
    void *var_3;

    M2C_FIELD(arg1, s32 *, 0) = func_004C6038(&D_00600250);
    M2C_FIELD(arg1, s32 *, 4) = -1;
    if (M2C_FIELD(arg0, s32 *, 0x110) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x108);
        if ((temp_3 != NULL) && (M2C_FIELD(arg1, s32 *, 4) = 0, (temp_3 != M2C_FIELD(arg0, s32 *, 0x110)))) {
            var_3 = M2C_FIELD(temp_3, void **, 0x1C);
loop_4:
            if (var_3 != NULL) {
                M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + 1);
                if (var_3 != M2C_FIELD(arg0, s32 *, 0x110)) {
                    var_3 = M2C_FIELD(var_3, void **, 0x1C);
                    goto loop_4;
                }
            }
        }
        if (M2C_FIELD(arg1, s32 *, 4) >= M2C_FIELD(arg0, s32 *, 0x100)) {
            M2C_FIELD(arg1, s32 *, 4) = -1;
        }
    }
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x10C);
    return arg1 + 0xC;
}
