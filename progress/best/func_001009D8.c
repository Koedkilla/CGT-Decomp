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

M2C_UNK func_001005F0(s32, void *, M2C_UNK);        /* extern */
extern s32 D_0037FF0C;
extern M2C_UNK D_00623821;
extern M2C_UNK D_980100;
extern s32 func_0037FF10;

void func_001009D8(s32 *arg0, s32 arg1) {
    s32 *var_17;
    s32 temp_4;
    s32 var_16;

    func_0037FF10 = 0;
    if (arg0 != NULL) {
        if ((arg1 != 0) && (arg1 > 0)) {
            var_17 = arg0;
            var_16 = arg1;
            do {
                temp_4 = *var_17;
                if (temp_4 != 0) {
                    func_001005F0(temp_4, ((D_0037FF0C + M2C_FIELD(&D_00623821, s32 *, 0xEF)) * 0x28) + &D_980100, 0xA);
                    func_0037FF10 += 1;
                }
                var_16 -= 1;
                var_17 += 4;
            } while (var_16 != 0);
        }
    }
}
