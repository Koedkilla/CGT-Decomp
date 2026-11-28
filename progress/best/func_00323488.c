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

s32 func_00321ED0(s32);                             /* extern */
extern void *D_0055F980;
extern s32 *D_0055F988;
extern s32 D_0055F9E4;

void func_00323488(void *arg0) {
    s32 temp_4;
    u32 var_17;

    if ((M2C_FIELD(arg0, s32 *, 0) != 0) && (D_0055F9E4 != 0)) {
        temp_4 = M2C_FIELD(D_0055F980, s32 *, 0x1FC);
        if ((((temp_4 >> 1) & 1) != 1) && (M2C_FIELD(arg0, s32 *, 0xC) != 0) && ((*D_0055F988 != 0) || (temp_4 & 1))) {
            var_17 = 0;
            M2C_FIELD(arg0, s32 *, 8) = 0;
            if (M2C_FIELD(arg0, u32 *, 4) != 0) {
loop_8:
                if (func_00321ED0(M2C_FIELD(arg0, s32 *, 0) + (var_17 * 0xB0)) == 1) {
                    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
                }
                var_17 += 1;
                if (var_17 < (u32) M2C_FIELD(arg0, u32 *, 4)) {
                    goto loop_8;
                }
            }
        }
    }
}
