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

M2C_UNK func_00277D50(void *, void *);              /* extern */
M2C_UNK func_00277EF0(void *, void *);              /* extern */

void func_00278458(void *arg0, s32 arg1) {
    s32 temp_2;
    void *var_16;

    if (M2C_FIELD(arg0, s32 *, 0x6C) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
        if (M2C_FIELD(arg0, s32 *, 0x110) != 0) {
            var_16 = M2C_FIELD(arg0, void **, 0x10C);
            if (var_16 != NULL) {
                do {
                    temp_2 = M2C_FIELD(arg0, s32 *, 0x6C);
                    switch (temp_2) {               /* irregular */
                    case 0:
                        func_00277D50(arg0, var_16);
                        break;
                    case 1:
                        func_00277EF0(arg0, var_16);
                        break;
                    }
                    var_16 = M2C_FIELD(var_16, void **, 0x30);
                } while (var_16 != NULL);
            }
        }
    }
}
