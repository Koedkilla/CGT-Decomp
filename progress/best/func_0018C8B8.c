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

M2C_UNK func_0036D568(s32, M2C_UNK);                /* extern */
M2C_UNK func_0036D670(s32);                         /* extern */
M2C_UNK func_0036FA38(M2C_UNK *, s32);              /* extern */
M2C_UNK func_003BC650(s32, s32, M2C_UNK);           /* extern */
s32 func_003EAC40();                                /* extern */
extern void *D_005520AC;
extern s32 D_00562354;
extern M2C_UNK D_005F0E50;
extern M2C_UNK D_005F0E60;
extern s32 D_006335A0;

void func_0018C8B8(s32 arg0, s32 arg1) {
    M2C_UNK *var_4;

    if (arg0 == 1) {
        if (func_003EAC40() == arg0) {
            var_4 = &D_005F0E50;
        } else {
            var_4 = &D_005F0E60;
        }
        func_0036FA38(var_4, M2C_FIELD(D_005520AC, s32 *, 0x30));
        return;
    }
    if (D_00562354 != 0) {
        func_0036D670(D_00562354);
        if (D_00562354 != 0) {
            func_0036D568(D_00562354, 3);
            D_00562354 = 0;
        }
    }
    func_003BC650(D_006335A0, arg1, 4);
}
