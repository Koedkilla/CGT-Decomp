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

s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
s32 func_004C50A0(s32);                             /* extern */
M2C_UNK func_004C50B8(s32, M2C_UNK);                /* extern */
M2C_UNK func_004C5100(s32, s16);                    /* extern */
M2C_UNK func_004C51A8(s32, s32, s32, M2C_UNK);      /* extern */
M2C_UNK func_004C5230(s32);                         /* extern */
extern s32 D_0055F4FC;

void func_002E2458(void *arg1) {
    s16 temp_17;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_5;
    s32 var_16;

    if (D_0055F4FC != 0) {
        func_004C50B8(D_0055F4FC, 3);
    }
    var_16 = 0;
    temp_17 = M2C_FIELD(M2C_FIELD(arg1, void **, 0), s16 *, 6);
    temp_2 = func_004C50A0(func_004BD7E0(0x10, 0x6E));
    D_0055F4FC = temp_2;
    func_004C5100(temp_2, temp_17);
    if (temp_17 > 0) {
        do {
            temp_2_2 = var_16 * 0x1C;
            temp_5 = var_16;
            var_16 += 1;
            func_004C51A8(D_0055F4FC, temp_5, M2C_FIELD((M2C_FIELD(arg1, s32 *, 4) + temp_2_2), s32 *, 0x18), 0);
        } while (var_16 < temp_17);
    }
    func_004C5230(D_0055F4FC);
}
