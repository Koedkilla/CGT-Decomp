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

M2C_UNK func_00108A38(s32);                         /* extern */
s32 func_0010A2B8(void *);                          /* extern */
M2C_UNK func_001A8090(void *, s32);                 /* extern */
extern M2C_UNK D_F90B80;
extern M2C_UNK func_00376418;

void func_00111BA0(void) {
    s32 temp_3;
    s32 var_17;
    s32 var_2;
    s32 var_3;

    var_17 = func_0010A2B8((M2C_FIELD(&D_F90B80, s32 *, 0x5BD0) * 0xE90) + (&D_F90B80 + 0x470));
    temp_3 = M2C_FIELD((&D_F90B80 + (M2C_FIELD(&D_F90B80, s32 *, 0x5BD0) * 4)), s32 *, 0x5BD4);
    if (var_17 != 0x80) {
        if (var_17 < 0x81) {
            if (var_17 != 1) {
                var_3 = temp_3 ^ 5;
                if (var_17 != 2) {

                } else {
                    var_2 = 5;
                    var_17 = 3;
                    goto block_13;
                }
            } else {
                var_3 = temp_3 ^ 5;
                var_2 = 7;
                goto block_13;
            }
        } else if (var_17 != 0x81) {
            var_3 = temp_3 ^ 5;
            if (var_17 != 0x82) {

            } else {
                var_2 = 5;
                var_17 = 4;
                goto block_13;
            }
        } else {
            var_3 = temp_3 ^ 5;
            var_17 = 2;
            var_2 = 8;
block_13:
            var_17 = (var_3 == 0) ? var_2 : var_17;
        }
    } else {
        var_17 = ((temp_3 ^ 5) != 0) ? 0 : 6;
    }
    func_00108A38(var_17);
    func_001A8090(&func_00376418 + 0x50, var_17);
}
