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

M2C_UNK func_00113050(void *);                      /* extern */
s32 func_001817A8(s32, s32);                        /* extern */
void *func_00317658(s32, s32, M2C_UNK);             /* extern */
M2C_UNK ovl_netgui_a_func_00101938(s32, M2C_UNK);   /* extern */
extern s32 D_0054EF74;
extern s32 D_00552068;
extern void *D_005627C8;

void func_0010A7E8(s32 arg0) {
    s32 temp_4;
    s32 var_5;
    u32 var_16;
    void *var_16_2;

    D_0054EF74 = arg0;
    if (D_00552068 != 0) {
        temp_4 = D_00552068;
        if (arg0 != 1) {
            if (func_001817A8(temp_4, arg0) == 1) {
                var_5 = 1;
            } else {
                var_5 = ((M2C_FIELD(D_005627C8, s32 *, 0xCC) ^ 1) != 0) ? 0 : 1;
            }
            if ((var_5 ^ 1) == 0) {
                goto block_6;
            }
            var_16 = 0;
            ovl_netgui_a_func_00101938(D_00552068, 0);
            do {
                var_16_2 = func_00317658(D_0055F9C0, var_16 & 0xFF, 1);
                if (var_16_2 != NULL) {
                    do {
                        M2C_FIELD(var_16_2, s32 *, 0x720) = 0;
                        func_00113050(var_16_2);
                        var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
                    } while (var_16_2 != NULL);
                }
                var_16 += 1;
            } while (var_16 < 3U);
        } else {
block_6:
            ovl_netgui_a_func_00101938(temp_4, 1);
        }
    }
}
