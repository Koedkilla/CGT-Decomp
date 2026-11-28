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

s32 func_00196A40(s32, s32);                        /* extern */
M2C_UNK func_001D81B8(void *, M2C_UNK, M2C_UNK, f32); /* extern */
void *func_00317658(s32, s32, M2C_UNK);             /* extern */
M2C_UNK func_00324EE0(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern void *D_0055F988;
extern s32 D_0055FA04;

void func_0019F1A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    f32 var_f20;
    s32 temp_2;
    s32 var_4;
    void *temp_2_2;
    void *var_17;

    var_f20 = fparg0;
    var_17 = func_00317658(D_0055F9C0, arg1 & 0xFF, 1);
    if (arg2 == 1) {
        var_f20 *= M2C_FIELD(D_0055F988, f32 *, 0xB0);
    }
    if (var_17 != NULL) {
        var_4 = M2C_FIELD(var_17, s32 *, 4);
loop_4:
        temp_2 = func_00196A40(var_4, arg0);
        if (temp_2 == 1) {
            func_001D81B8(var_17, 0, 0, var_f20);
            if (arg3 == temp_2) {
                temp_2_2 = M2C_FIELD(var_17, void **, 0x480);
                if (temp_2_2 != NULL) {
                    func_00324EE0(D_0055FA04, M2C_FIELD((D_0055FA04 + (M2C_FIELD(temp_2_2, s32 *, 0x428) * 4)), s32 *, 0x10), 0x41200000, 0, 0x447A0000);
                }
            }
        }
        var_17 = M2C_FIELD(var_17, void **, 0x14);
        if (var_17 != NULL) {
            var_4 = M2C_FIELD(var_17, s32 *, 4);
            goto loop_4;
        }
    }
}
